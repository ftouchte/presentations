#ifdef __CLING__
#pragma cling optimize(0)
#endif
void baseline_slope()
{
//=========Macro generated from canvas: c/c
//=========  (Mon Dec  7 15:57:19 2026) by ROOT version 6.34.00
   TCanvas *c = new TCanvas("c", "c",4041,95,800,600);
   c->Range(-187.5,-18136.52,187.5,163228.7);
   c->SetFillColor(0);
   c->SetBorderMode(0);
   c->SetBorderSize(2);
   c->SetFrameBorderMode(0);
   c->SetFrameBorderMode(0);
   
   TH1D *baseline_slope__1 = new TH1D("baseline_slope__1","",100,-150,150);
   baseline_slope__1->SetBinContent(0,206);
   baseline_slope__1->SetBinContent(1,17);
   baseline_slope__1->SetBinContent(2,17);
   baseline_slope__1->SetBinContent(3,14);
   baseline_slope__1->SetBinContent(4,21);
   baseline_slope__1->SetBinContent(5,26);
   baseline_slope__1->SetBinContent(6,16);
   baseline_slope__1->SetBinContent(7,22);
   baseline_slope__1->SetBinContent(8,24);
   baseline_slope__1->SetBinContent(9,25);
   baseline_slope__1->SetBinContent(10,28);
   baseline_slope__1->SetBinContent(11,27);
   baseline_slope__1->SetBinContent(12,46);
   baseline_slope__1->SetBinContent(13,35);
   baseline_slope__1->SetBinContent(14,47);
   baseline_slope__1->SetBinContent(15,55);
   baseline_slope__1->SetBinContent(16,64);
   baseline_slope__1->SetBinContent(17,66);
   baseline_slope__1->SetBinContent(18,63);
   baseline_slope__1->SetBinContent(19,83);
   baseline_slope__1->SetBinContent(20,91);
   baseline_slope__1->SetBinContent(21,128);
   baseline_slope__1->SetBinContent(22,136);
   baseline_slope__1->SetBinContent(23,153);
   baseline_slope__1->SetBinContent(24,190);
   baseline_slope__1->SetBinContent(25,233);
   baseline_slope__1->SetBinContent(26,278);
   baseline_slope__1->SetBinContent(27,318);
   baseline_slope__1->SetBinContent(28,374);
   baseline_slope__1->SetBinContent(29,462);
   baseline_slope__1->SetBinContent(30,536);
   baseline_slope__1->SetBinContent(31,676);
   baseline_slope__1->SetBinContent(32,788);
   baseline_slope__1->SetBinContent(33,949);
   baseline_slope__1->SetBinContent(34,1197);
   baseline_slope__1->SetBinContent(35,1470);
   baseline_slope__1->SetBinContent(36,1858);
   baseline_slope__1->SetBinContent(37,2198);
   baseline_slope__1->SetBinContent(38,2954);
   baseline_slope__1->SetBinContent(39,3819);
   baseline_slope__1->SetBinContent(40,4681);
   baseline_slope__1->SetBinContent(41,6039);
   baseline_slope__1->SetBinContent(42,7751);
   baseline_slope__1->SetBinContent(43,10325);
   baseline_slope__1->SetBinContent(44,14036);
   baseline_slope__1->SetBinContent(45,20099);
   baseline_slope__1->SetBinContent(46,29257);
   baseline_slope__1->SetBinContent(47,43722);
   baseline_slope__1->SetBinContent(48,63493);
   baseline_slope__1->SetBinContent(49,88100);
   baseline_slope__1->SetBinContent(50,113900);
   baseline_slope__1->SetBinContent(51,132505);
   baseline_slope__1->SetBinContent(52,138183);
   baseline_slope__1->SetBinContent(53,132133);
   baseline_slope__1->SetBinContent(54,118917);
   baseline_slope__1->SetBinContent(55,101772);
   baseline_slope__1->SetBinContent(56,86246);
   baseline_slope__1->SetBinContent(57,72465);
   baseline_slope__1->SetBinContent(58,61792);
   baseline_slope__1->SetBinContent(59,53228);
   baseline_slope__1->SetBinContent(60,46316);
   baseline_slope__1->SetBinContent(61,41092);
   baseline_slope__1->SetBinContent(62,36410);
   baseline_slope__1->SetBinContent(63,32772);
   baseline_slope__1->SetBinContent(64,29855);
   baseline_slope__1->SetBinContent(65,27194);
   baseline_slope__1->SetBinContent(66,24396);
   baseline_slope__1->SetBinContent(67,21988);
   baseline_slope__1->SetBinContent(68,19989);
   baseline_slope__1->SetBinContent(69,18341);
   baseline_slope__1->SetBinContent(70,16820);
   baseline_slope__1->SetBinContent(71,15474);
   baseline_slope__1->SetBinContent(72,13755);
   baseline_slope__1->SetBinContent(73,12711);
   baseline_slope__1->SetBinContent(74,11604);
   baseline_slope__1->SetBinContent(75,10664);
   baseline_slope__1->SetBinContent(76,9883);
   baseline_slope__1->SetBinContent(77,9269);
   baseline_slope__1->SetBinContent(78,8452);
   baseline_slope__1->SetBinContent(79,7780);
   baseline_slope__1->SetBinContent(80,7342);
   baseline_slope__1->SetBinContent(81,6683);
   baseline_slope__1->SetBinContent(82,6327);
   baseline_slope__1->SetBinContent(83,5966);
   baseline_slope__1->SetBinContent(84,5492);
   baseline_slope__1->SetBinContent(85,5108);
   baseline_slope__1->SetBinContent(86,4876);
   baseline_slope__1->SetBinContent(87,4655);
   baseline_slope__1->SetBinContent(88,4140);
   baseline_slope__1->SetBinContent(89,3951);
   baseline_slope__1->SetBinContent(90,3806);
   baseline_slope__1->SetBinContent(91,3647);
   baseline_slope__1->SetBinContent(92,3316);
   baseline_slope__1->SetBinContent(93,3280);
   baseline_slope__1->SetBinContent(94,2938);
   baseline_slope__1->SetBinContent(95,2796);
   baseline_slope__1->SetBinContent(96,2736);
   baseline_slope__1->SetBinContent(97,2567);
   baseline_slope__1->SetBinContent(98,2378);
   baseline_slope__1->SetBinContent(99,2351);
   baseline_slope__1->SetBinContent(100,2215);
   baseline_slope__1->SetBinContent(101,71390);
   baseline_slope__1->SetEntries(1891079);
   
   //baseline_slope__1->SetStats(0);

   Int_t ci;      // for color index setting
   TColor *color; // for color definition with alpha
   ci = TColor::GetColor("#000099");
   baseline_slope__1->SetLineColor(ci);
   baseline_slope__1->GetXaxis()->SetTitle(" baseline slope (ADC / per bin)");
   baseline_slope__1->GetXaxis()->SetLabelFont(42);
   baseline_slope__1->GetXaxis()->SetTitleOffset(1);
   baseline_slope__1->GetXaxis()->SetTitleFont(42);
   baseline_slope__1->GetYaxis()->SetTitle("");
   baseline_slope__1->GetYaxis()->SetLabelFont(42);
   baseline_slope__1->GetYaxis()->SetTitleFont(42);
   baseline_slope__1->GetZaxis()->SetLabelFont(42);
   baseline_slope__1->GetZaxis()->SetTitleOffset(1);
   baseline_slope__1->GetZaxis()->SetTitleFont(42);
   baseline_slope__1->Draw("");
   
   TPaveText *pt = new TPaveText(0.3609273,0.9325,0.6390727,0.995,"blNDC");
   pt->SetName("title");
   pt->SetBorderSize(0);
   pt->SetFillColor(0);
   pt->SetFillStyle(0);
   pt->SetTextFont(42);
   TText *pt_LaTex = pt->AddText("baseline slope");
   pt->Draw();
   c->Modified();
   c->SetSelected(c);

   c->Print("baseline_slope.pdf");
}
