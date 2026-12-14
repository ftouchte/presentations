#ifdef __CLING__
#pragma cling optimize(0)
#endif
void histo_amplitude_over_slope()
{
//=========Macro generated from canvas: Canvas_1/Canvas_1
//=========  (Mon Dec 14 16:43:13 2026) by ROOT version 6.34.00
   TCanvas *Canvas_1 = new TCanvas("Canvas_1", "Canvas_1",800,600);
   Canvas_1->Range(-50.75,-52.5,456.75,472.5);
   Canvas_1->SetFillColor(0);
   Canvas_1->SetBorderMode(0);
   Canvas_1->SetBorderSize(2);
   Canvas_1->SetFrameBorderMode(0);
   Canvas_1->SetFrameBorderMode(0);
   
   TH1D *h1_rising_time__1 = new TH1D("h_amp_slope","Amplitude divided by Maximum slope",100,0,700);
   h1_rising_time__1->SetBinContent(8,1);
   h1_rising_time__1->SetBinContent(9,7);
   h1_rising_time__1->SetBinContent(10,2);
   h1_rising_time__1->SetBinContent(11,5);
   h1_rising_time__1->SetBinContent(12,11);
   h1_rising_time__1->SetBinContent(13,7);
   h1_rising_time__1->SetBinContent(14,9);
   h1_rising_time__1->SetBinContent(15,8);
   h1_rising_time__1->SetBinContent(16,19);
   h1_rising_time__1->SetBinContent(17,11);
   h1_rising_time__1->SetBinContent(18,17);
   h1_rising_time__1->SetBinContent(19,31);
   h1_rising_time__1->SetBinContent(20,38);
   h1_rising_time__1->SetBinContent(21,45);
   h1_rising_time__1->SetBinContent(22,56);
   h1_rising_time__1->SetBinContent(23,73);
   h1_rising_time__1->SetBinContent(24,135);
   h1_rising_time__1->SetBinContent(25,258);
   h1_rising_time__1->SetBinContent(26,306);
   h1_rising_time__1->SetBinContent(27,400);
   h1_rising_time__1->SetBinContent(28,400);
   h1_rising_time__1->SetBinContent(29,324);
   h1_rising_time__1->SetBinContent(30,244);
   h1_rising_time__1->SetBinContent(31,201);
   h1_rising_time__1->SetBinContent(32,99);
   h1_rising_time__1->SetBinContent(33,79);
   h1_rising_time__1->SetBinContent(34,50);
   h1_rising_time__1->SetBinContent(35,37);
   h1_rising_time__1->SetBinContent(36,26);
   h1_rising_time__1->SetBinContent(37,17);
   h1_rising_time__1->SetBinContent(38,7);
   h1_rising_time__1->SetBinContent(39,5);
   h1_rising_time__1->SetBinContent(40,12);
   h1_rising_time__1->SetBinContent(41,4);
   h1_rising_time__1->SetBinContent(42,8);
   h1_rising_time__1->SetBinContent(43,4);
   h1_rising_time__1->SetBinContent(44,3);
   h1_rising_time__1->SetBinContent(45,2);
   h1_rising_time__1->SetBinContent(46,6);
   h1_rising_time__1->SetBinContent(48,1);
   h1_rising_time__1->SetBinContent(49,1);
   h1_rising_time__1->SetBinContent(54,2);
   h1_rising_time__1->SetEntries(2971);
   
   TPaveStats *ptstats = new TPaveStats(0.78,0.775,0.98,0.935,"brNDC");
   ptstats->SetName("stats");
   ptstats->SetBorderSize(1);
   ptstats->SetFillColor(0);
   ptstats->SetTextAlign(12);
   ptstats->SetTextFont(42);
   TText *ptstats_LaTex = ptstats->AddText("histogram");
   ptstats_LaTex->SetTextSize(0.0368);
   ptstats_LaTex = ptstats->AddText("Entries = 2971   ");
   ptstats_LaTex = ptstats->AddText("Mean  =  189.4");
   ptstats_LaTex = ptstats->AddText("Std Dev   =   31.4");
   ptstats->SetOptStat(1111);
   ptstats->SetOptFit(0);
   ptstats->Draw();
   h1_rising_time__1->GetListOfFunctions()->Add(ptstats);
   ptstats->SetParent(h1_rising_time__1);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#000099");
   h1_rising_time__1->SetLineColor(ci);
   h1_rising_time__1->GetXaxis()->SetTitle(" amplitude / slope (ns)");
   h1_rising_time__1->GetXaxis()->SetRange(1,58);
   h1_rising_time__1->GetXaxis()->SetLabelFont(42);
   h1_rising_time__1->GetXaxis()->SetTitleOffset(1);
   h1_rising_time__1->GetXaxis()->SetTitleFont(42);
   h1_rising_time__1->GetYaxis()->SetTitle(" count");
   h1_rising_time__1->GetYaxis()->SetLabelFont(42);
   h1_rising_time__1->GetYaxis()->SetTitleFont(42);
   h1_rising_time__1->GetZaxis()->SetLabelFont(42);
   h1_rising_time__1->GetZaxis()->SetTitleOffset(1);
   h1_rising_time__1->GetZaxis()->SetTitleFont(42);
   h1_rising_time__1->Draw("");
   
   TPaveText *pt = new TPaveText(0.2865378,0.9354878,0.7134622,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("amplitude/slope");
   pt->Draw();
   Canvas_1->Modified();
   Canvas_1->SetSelected(Canvas_1);


   Canvas_1->Print("hisoto_amplitude_over_slope.pdf");
}
