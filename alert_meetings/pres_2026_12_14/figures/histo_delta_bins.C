#ifdef __CLING__
#pragma cling optimize(0)
#endif
void histo_delta_bins()
{
//=========Macro generated from canvas: Canvas_1_n2/Canvas_1_n2
//=========  (Mon Dec 14 16:58:59 2026) by ROOT version 6.34.00
   TCanvas *Canvas_1_n2 = new TCanvas("Canvas_1_n2", "Canvas_1_n2",800,600);
   Canvas_1_n2->Range(-1.25,-130.2,11.25,1171.8);
   Canvas_1_n2->SetFillColor(0);
   Canvas_1_n2->SetBorderMode(0);
   Canvas_1_n2->SetBorderSize(2);
   Canvas_1_n2->SetFrameBorderMode(0);
   Canvas_1_n2->SetFrameBorderMode(0);
   
   TH1D *h1_delta_bin__5 = new TH1D("any binMin","#Delta bin = binSlopeMax - binMin",10,0,10);
   h1_delta_bin__5->SetBinContent(1,10);
   h1_delta_bin__5->SetBinContent(2,134);
   h1_delta_bin__5->SetBinContent(3,86);
   h1_delta_bin__5->SetBinContent(4,435);
   h1_delta_bin__5->SetBinContent(5,992);
   h1_delta_bin__5->SetBinContent(6,828);
   h1_delta_bin__5->SetBinContent(7,389);
   h1_delta_bin__5->SetBinContent(8,71);
   h1_delta_bin__5->SetBinContent(9,15);
   h1_delta_bin__5->SetBinContent(10,9);
   h1_delta_bin__5->SetBinContent(11,2);
   h1_delta_bin__5->SetEntries(2971);
   
   TPaveStats *ptstats = new TPaveStats(0.7752248,0.7949102,0.976024,0.9550898,"brNDC");
   ptstats->SetName("stats");
   ptstats->SetBorderSize(1);
   ptstats->SetFillColor(0);
   ptstats->SetTextAlign(12);
   ptstats->SetTextFont(42);
   TText *ptstats_LaTex = ptstats->AddText("h1_delta_bin");
   ptstats_LaTex->SetTextSize(0.03684132);
   ptstats_LaTex = ptstats->AddText("Entries = 2971   ");
   ptstats_LaTex = ptstats->AddText("Mean  =  4.295");
   ptstats_LaTex = ptstats->AddText("Std Dev   =  1.346");
   ptstats->SetLineColor(kBlue-2);
   ptstats->SetTextColor(kBlue-2);
   ptstats->SetOptStat(1111);
   ptstats->SetOptFit(0);
   ptstats->Draw();
   h1_delta_bin__5->GetListOfFunctions()->Add(ptstats);
   ptstats->SetParent(h1_delta_bin__5);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#000099");
   h1_delta_bin__5->SetLineColor(ci);
   h1_delta_bin__5->GetXaxis()->SetTitle(" #Delta bin");
   h1_delta_bin__5->GetXaxis()->SetLabelFont(42);
   h1_delta_bin__5->GetXaxis()->SetTitleOffset(1);
   h1_delta_bin__5->GetXaxis()->SetTitleFont(42);
   h1_delta_bin__5->GetYaxis()->SetTitle(" count");
   h1_delta_bin__5->GetYaxis()->SetLabelFont(42);
   h1_delta_bin__5->GetYaxis()->SetTitleFont(42);
   h1_delta_bin__5->GetZaxis()->SetLabelFont(42);
   h1_delta_bin__5->GetZaxis()->SetTitleOffset(1);
   h1_delta_bin__5->GetZaxis()->SetTitleFont(42);
   h1_delta_bin__5->Draw("");
   
   TPaveText *pt = new TPaveText(0.2562338,0.9339222,0.7437662,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("#Delta bin = binSlopeMax - binMin");
   pt->Draw();
   
   TH1D *h1_delta_bin_nozero__6 = new TH1D("binMin != 0","#Delta bin = binSlopeMax - binMin with binmin != 0",10,0,10);
   h1_delta_bin_nozero__6->SetBinContent(2,110);
   h1_delta_bin_nozero__6->SetBinContent(3,42);
   h1_delta_bin_nozero__6->SetBinContent(4,330);
   h1_delta_bin_nozero__6->SetBinContent(5,732);
   h1_delta_bin_nozero__6->SetBinContent(6,380);
   h1_delta_bin_nozero__6->SetBinContent(7,51);
   h1_delta_bin_nozero__6->SetBinContent(8,21);
   h1_delta_bin_nozero__6->SetBinContent(9,4);
   h1_delta_bin_nozero__6->SetBinContent(10,2);
   h1_delta_bin_nozero__6->SetEntries(1672);
   
   ptstats = new TPaveStats(0.7752248,0.6002994,0.975025,0.760479,"brNDC");
   ptstats->SetName("stats");
   ptstats->SetBorderSize(1);
   ptstats->SetFillColor(0);
   ptstats->SetTextAlign(12);
   ptstats->SetTextFont(42);
   ptstats_LaTex = ptstats->AddText("h1_delta_bin_nozero");
   ptstats_LaTex->SetTextSize(0.03684132);
   ptstats_LaTex = ptstats->AddText("Entries = 1672   ");
   ptstats_LaTex = ptstats->AddText("Mean  =  3.897");
   ptstats_LaTex = ptstats->AddText("Std Dev   =  1.187");
   ptstats->SetOptStat(1111);
   ptstats->SetLineColor(kRed);
   ptstats->SetTextColor(kRed);
   ptstats->SetOptFit(0);
   ptstats->Draw();
   h1_delta_bin_nozero__6->GetListOfFunctions()->Add(ptstats);
   ptstats->SetParent(h1_delta_bin_nozero__6);

   ci = TColor::GetColor("#ff0000");
   h1_delta_bin_nozero__6->SetLineColor(ci);
   h1_delta_bin_nozero__6->GetXaxis()->SetTitle(" #Delta bin");
   h1_delta_bin_nozero__6->GetXaxis()->SetLabelFont(42);
   h1_delta_bin_nozero__6->GetXaxis()->SetTitleOffset(1);
   h1_delta_bin_nozero__6->GetXaxis()->SetTitleFont(42);
   h1_delta_bin_nozero__6->GetYaxis()->SetTitle(" count");
   h1_delta_bin_nozero__6->GetYaxis()->SetLabelFont(42);
   h1_delta_bin_nozero__6->GetYaxis()->SetTitleFont(42);
   h1_delta_bin_nozero__6->GetZaxis()->SetLabelFont(42);
   h1_delta_bin_nozero__6->GetZaxis()->SetTitleOffset(1);
   h1_delta_bin_nozero__6->GetZaxis()->SetTitleFont(42);
   h1_delta_bin_nozero__6->Draw("sames");
   Canvas_1_n2->Modified();
   Canvas_1_n2->SetSelected(Canvas_1_n2);

   Canvas_1_n2->Print("histo_delta_bins.pdf");
}
