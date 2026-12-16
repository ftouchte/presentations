#ifdef __CLING__
#pragma cling optimize(0)
#endif

#include "TFile.h"
#include "TH1D.h"
#include "TCanvas.h"
#include "TPaveStats.h"

void process() {
    TFile* f1 = new TFile("baseline_new0_all_layers.root");
    TFile* f2 = new TFile("baseline_new2.1_all_layers.root");

    // TH1D* h1 = f1->Get<TH1D>("all_waveforms/baseline");
    // TH1D* h2 = f2->Get<TH1D>("all_waveforms/baseline");

    TH1D* h1 = f1->Get<TH1D>("all_waveforms/leadingEdgeTime");
    TH1D* h2 = f2->Get<TH1D>("all_waveforms/leadingEdgeTime");

    h1->SetName("Before: v0");
    h2->SetName("After: v2.1");

    // Normalise
    h1->Scale(1.0/h1->GetEntries());
    h2->Scale(1.0/h2->GetEntries());

    TCanvas* c = new TCanvas("combined", "combined", 800, 600);
    h2->SetTitle("; baseline (ADC); A.U.");
    h2->SetTitle("; leadingEdgeTime (ns); A.U.");

    if (h2->GetMaximum() > h1->GetMaximum()) {
        h2->SetTitle("; baseline (ADC); A.U.");
        h2->SetTitle("; leadingEdgeTime (ns); A.U.");
        h2->Draw("hist");
        h1->Draw("hist sames");
    } else {
        h1->SetTitle("; baseline (ADC); A.U.");
        h1->SetTitle("; leadingEdgeTime (ns); A.U.");
        h1->Draw("hist");
        h2->Draw("hist sames");
    }
    

    c->Update();

    TPaveStats *st1 = (TPaveStats*)h1->FindObject("stats");
    TPaveStats *st2 = (TPaveStats*)h2->FindObject("stats");

    st1->SetTextColor(kBlue+2);
    st1->SetLineColor(kBlue+2);
    h2->SetLineColor(kBlue+2);

    st2->SetTextColor(kRed);
    st2->SetLineColor(kRed);
    h2->SetLineColor(kRed);

    
    c->Modified();
    c->Update();

        
    c->Show();
}