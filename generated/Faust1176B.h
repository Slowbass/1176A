/* ------------------------------------------------------------
author: "Ali (simulation Claude)"
name: "1176-B"
version: "0.3.0"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.dzniKr3whi -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176B -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */

#ifndef  __Faust1176B_H__
#define  __Faust1176B_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>
#ifndef FAUST_INT_WRAP
#define FAUST_INT_WRAP
inline int faust_wrap_add(int a, int b) { return int((unsigned int)a + (unsigned int)b); }
inline int faust_wrap_sub(int a, int b) { return int((unsigned int)a - (unsigned int)b); }
inline int faust_wrap_mul(int a, int b) { return int((unsigned int)a * (unsigned int)b); }
#endif


#ifndef FAUSTCLASS 
#define FAUSTCLASS Faust1176B
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

static double Faust1176B_faustpower2_f(double value_f) {
	return value_f * value_f;
}
static double Faust1176B_faustpower3_f(double value_f) {
	return value_f * value_f * value_f;
}
static double Faust1176B_faustpower6_f(double value_f) {
	return value_f * value_f * value_f * value_f * value_f * value_f;
}
static double Faust1176B_faustpower4_f(double value_f) {
	return value_f * value_f * value_f * value_f;
}

class Faust1176B : public FaustBase {
	
 private:
	
	int fSampleRate;
	double fConst0;
	double fConst1;
	double fConst2;
	double fConst3;
	int iConst4;
	double fConst5;
	double fConst6;
	double fConst7;
	double fConst8;
	double fConst9;
	double fConst10;
	double fConst11;
	double fConst12;
	FAUSTFLOAT fHslider0;
	double fVec0[2];
	double fConst13;
	double fRec6[2];
	FAUSTFLOAT fEntry0;
	FAUSTFLOAT fHslider1;
	double fConst14;
	double fConst15;
	double fRec8[2];
	FAUSTFLOAT fHslider2;
	double fRec7[2];
	double fConst16;
	double fConst17;
	double fRec9[2];
	double fConst18;
	double fConst19;
	double fRec10[2];
	double fConst20;
	double fConst21;
	double fConst22;
	double fRec11[2];
	FAUSTFLOAT fHslider3;
	double fVec1[2];
	double fRec12[2];
	double fConst23;
	double fRec4[2];
	double fRec5[2];
	double fConst24;
	double fConst25;
	double fRec13[2];
	double fRec14[2];
	double fConst26;
	double fRec2[2];
	double fRec3[2];
	double fConst27;
	double fConst28;
	double fRec15[2];
	double fRec16[2];
	double fConst29;
	double fConst30;
	double fConst31;
	double fConst32;
	double fConst33;
	double fConst34;
	double fConst35;
	double fConst36;
	double fRec19[2];
	double fRec20[2];
	double fConst37;
	double fRec17[2];
	double fRec18[2];
	double fConst38;
	double fConst39;
	double fRec21[2];
	double fRec22[2];
	double fConst40;
	double fRec23[2];
	FAUSTFLOAT fEntry1;
	int iVec2[2];
	double fRec24[2];
	int iConst41;
	int iRec0[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph0;
	double fVec3[2];
	double fConst42;
	double fRec25[2];
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fHbargraph2;
	double fRec30[2];
	double fRec28[2];
	double fRec29[2];
	double fRec31[2];
	double fRec32[2];
	double fRec26[2];
	double fRec27[2];
	double fRec33[2];
	double fRec34[2];
	double fRec37[2];
	double fRec38[2];
	double fRec35[2];
	double fRec36[2];
	double fRec39[2];
	double fRec40[2];
	double fRec41[2];
	
 public:
	Faust1176B() {
	}
	
	Faust1176B(const Faust1176B&) = default;
	
	virtual ~Faust1176B() = default;
	
	Faust1176B& operator=(const Faust1176B&) = default;
	
	void metadata(Meta* m) { 
		m->declare("author", "Ali (simulation Claude)");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/peakholder:author", "Dario Sanfilippo");
		m->declare("basics.lib/peakholder:copyright", "Copyright (C) 2022 Dario Sanfilippo <sanfilippo.dario@gmail.com>");
		m->declare("basics.lib/peakholder:license", "LicenseRef-STK-4.3");
		m->declare("basics.lib/version", "1.23.9");
		m->declare("compile_options", "-a /tmp/tmp.dzniKr3whi -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176B -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m->declare("filename", "u1176b.dsp");
		m->declare("filters.lib/_tanhalf:author", "Julius O. Smith III");
		m->declare("filters.lib/_tanhalf:license", "MIT");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/highpass:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass0_highpass1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass0_highpass1:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/lowpass:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/version", "1.13.6");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.5");
		m->declare("name", "1176-B");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.2");
		m->declare("version", "0.3.0");
	}

	virtual int getNumInputs() {
		return 2;
	}
	virtual int getNumOutputs() {
		return 2;
	}
	
	static void classInit(int sample_rate) {
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<double>(1.92e+05, std::max<double>(5e+01, static_cast<double>(fSampleRate)));
		fConst1 = std::tan(std::max<double>(0.0, std::min<double>(6.283185307179586 / fConst0, 1.5676547341413067)));
		fConst2 = std::min<double>(1.7976931348623157e+308, 1.0 / (fConst1 + 1.0));
		fConst3 = 0.07251160357106623 * fConst2;
		iConst4 = fConst0 > 6e+04;
		fConst5 = ((iConst4) ? 0.9800427042621981 : 0.7283665621655743);
		fConst6 = std::tan(std::max<double>(0.0, std::min<double>(2009.4254930891034 / fConst0, 1.5676547341413067)));
		fConst7 = std::min<double>(1.7976931348623157e+308, 1.0 / (17.06396672903774 * fConst6 * (0.05860302096688343 * fConst6 + 1.0) + 1.0));
		fConst8 = std::tan(std::max<double>(0.0, std::min<double>(3.141592653589793 * (std::min<double>(2.2e+04, 0.47 * fConst0) / fConst0), 1.5676547341413067)));
		fConst9 = 1.8925056775170326 * fConst8 * std::min<double>(1.7976931348623157e+308, 1.0 / (1.8925056775170326 * fConst8 * (0.5284 * fConst8 + 1.0) + 1.0));
		fConst10 = std::tan(std::max<double>(0.0, std::min<double>(52.43318138841365 / fConst0, 1.5676547341413067)));
		fConst11 = std::min<double>(1.7976931348623157e+308, 1.0 / (fConst10 * (fConst10 + 0.9900990099009901) + 1.0));
		fConst12 = 1.0 / fConst0;
		fConst13 = 1.0 - 44.1 / fConst0;
		fConst14 = 1.0 - (1.0 - std::exp(-(0.21043771043771045 / fConst0)));
		fConst15 = 1.0 - std::exp(-(2.242152466367713 / fConst0));
		fConst16 = 1.0 - std::exp(-(1e+03 / fConst0));
		fConst17 = 1.0 - std::exp(-(152.46226558926665 / fConst0));
		fConst18 = 1.0 - std::exp(-(1.5174506828528072 / fConst0));
		fConst19 = 1.0 - std::exp(-(0.8424599831508003 / fConst0));
		fConst20 = std::tan(std::max<double>(0.0, std::min<double>(628.3185307179587 / fConst0, 1.5676547341413067)));
		fConst21 = fConst20 * std::min<double>(1.7976931348623157e+308, 1.0 / (fConst20 + 1.0));
		fConst22 = 2.0 * fConst21;
		fConst23 = 12.566370614359172 / fConst0;
		fConst24 = -0.9900990099009901 - fConst10;
		fConst25 = fConst10 * fConst11;
		fConst26 = 1.8925056775170326 * fConst8;
		fConst27 = 17.06396672903774 * fConst6 * fConst7;
		fConst28 = 17.06396672903774 * fConst6;
		fConst29 = std::tan(std::max<double>(0.0, std::min<double>(3480.884660177491 / fConst0, 1.5676547341413067)));
		fConst30 = std::min<double>(1.7976931348623157e+308, 1.0 / (9.892020324335855 * fConst29 * (0.10109158364139728 * fConst29 + 1.0) + 1.0));
		fConst31 = std::tan(std::max<double>(0.0, std::min<double>(104872.64596213447 / fConst0, 1.5676547341413067)));
		fConst32 = 2.3245002324500232 * fConst31 * std::min<double>(1.7976931348623157e+308, 1.0 / (2.3245002324500232 * fConst31 * (0.4302 * fConst31 + 1.0) + 1.0));
		fConst33 = std::tan(std::max<double>(0.0, std::min<double>(7.583804665765761 / fConst0, 1.5676547341413067)));
		fConst34 = std::min<double>(1.7976931348623157e+308, 1.0 / (3.3333333333333335 * fConst33 * (0.3 * fConst33 + 1.0) + 1.0));
		fConst35 = 3.3333333333333335 * fConst33 * fConst34;
		fConst36 = 3.3333333333333335 * fConst33;
		fConst37 = 2.3245002324500232 * fConst31;
		fConst38 = 9.892020324335855 * fConst29 * fConst30;
		fConst39 = 9.892020324335855 * fConst29;
		fConst40 = 2.0 * fConst1 * fConst2;
		iConst41 = static_cast<int>(fConst0);
		fConst42 = std::exp(-(15.384615384615383 / fConst0));
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = static_cast<FAUSTFLOAT>(33.6);
		fEntry0 = static_cast<FAUSTFLOAT>(0.0);
		fHslider1 = static_cast<FAUSTFLOAT>(6.0);
		fHslider2 = static_cast<FAUSTFLOAT>(6.0);
		fHslider3 = static_cast<FAUSTFLOAT>(24.0);
		fEntry1 = static_cast<FAUSTFLOAT>(1.0);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = faust_wrap_add(l0, 1)) {
			fVec0[l0] = 0.0;
		}
		for (int l1 = 0; l1 < 2; l1 = faust_wrap_add(l1, 1)) {
			fRec6[l1] = 0.0;
		}
		for (int l2 = 0; l2 < 2; l2 = faust_wrap_add(l2, 1)) {
			fRec8[l2] = 0.0;
		}
		for (int l3 = 0; l3 < 2; l3 = faust_wrap_add(l3, 1)) {
			fRec7[l3] = 0.0;
		}
		for (int l4 = 0; l4 < 2; l4 = faust_wrap_add(l4, 1)) {
			fRec9[l4] = 0.0;
		}
		for (int l5 = 0; l5 < 2; l5 = faust_wrap_add(l5, 1)) {
			fRec10[l5] = 0.0;
		}
		for (int l6 = 0; l6 < 2; l6 = faust_wrap_add(l6, 1)) {
			fRec11[l6] = 0.0;
		}
		for (int l7 = 0; l7 < 2; l7 = faust_wrap_add(l7, 1)) {
			fVec1[l7] = 0.0;
		}
		for (int l8 = 0; l8 < 2; l8 = faust_wrap_add(l8, 1)) {
			fRec12[l8] = 0.0;
		}
		for (int l9 = 0; l9 < 2; l9 = faust_wrap_add(l9, 1)) {
			fRec4[l9] = 0.0;
		}
		for (int l10 = 0; l10 < 2; l10 = faust_wrap_add(l10, 1)) {
			fRec5[l10] = 0.0;
		}
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			fRec13[l11] = 0.0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			fRec14[l12] = 0.0;
		}
		for (int l13 = 0; l13 < 2; l13 = faust_wrap_add(l13, 1)) {
			fRec2[l13] = 0.0;
		}
		for (int l14 = 0; l14 < 2; l14 = faust_wrap_add(l14, 1)) {
			fRec3[l14] = 0.0;
		}
		for (int l15 = 0; l15 < 2; l15 = faust_wrap_add(l15, 1)) {
			fRec15[l15] = 0.0;
		}
		for (int l16 = 0; l16 < 2; l16 = faust_wrap_add(l16, 1)) {
			fRec16[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 2; l17 = faust_wrap_add(l17, 1)) {
			fRec19[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 2; l18 = faust_wrap_add(l18, 1)) {
			fRec20[l18] = 0.0;
		}
		for (int l19 = 0; l19 < 2; l19 = faust_wrap_add(l19, 1)) {
			fRec17[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			fRec18[l20] = 0.0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec21[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			fRec22[l22] = 0.0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			fRec23[l23] = 0.0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			iVec2[l24] = 0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			fRec24[l25] = 0.0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			iRec0[l26] = 0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			fRec1[l27] = 0.0;
		}
		for (int l28 = 0; l28 < 2; l28 = faust_wrap_add(l28, 1)) {
			fVec3[l28] = 0.0;
		}
		for (int l29 = 0; l29 < 2; l29 = faust_wrap_add(l29, 1)) {
			fRec25[l29] = 0.0;
		}
		for (int l30 = 0; l30 < 2; l30 = faust_wrap_add(l30, 1)) {
			fRec30[l30] = 0.0;
		}
		for (int l31 = 0; l31 < 2; l31 = faust_wrap_add(l31, 1)) {
			fRec28[l31] = 0.0;
		}
		for (int l32 = 0; l32 < 2; l32 = faust_wrap_add(l32, 1)) {
			fRec29[l32] = 0.0;
		}
		for (int l33 = 0; l33 < 2; l33 = faust_wrap_add(l33, 1)) {
			fRec31[l33] = 0.0;
		}
		for (int l34 = 0; l34 < 2; l34 = faust_wrap_add(l34, 1)) {
			fRec32[l34] = 0.0;
		}
		for (int l35 = 0; l35 < 2; l35 = faust_wrap_add(l35, 1)) {
			fRec26[l35] = 0.0;
		}
		for (int l36 = 0; l36 < 2; l36 = faust_wrap_add(l36, 1)) {
			fRec27[l36] = 0.0;
		}
		for (int l37 = 0; l37 < 2; l37 = faust_wrap_add(l37, 1)) {
			fRec33[l37] = 0.0;
		}
		for (int l38 = 0; l38 < 2; l38 = faust_wrap_add(l38, 1)) {
			fRec34[l38] = 0.0;
		}
		for (int l39 = 0; l39 < 2; l39 = faust_wrap_add(l39, 1)) {
			fRec37[l39] = 0.0;
		}
		for (int l40 = 0; l40 < 2; l40 = faust_wrap_add(l40, 1)) {
			fRec38[l40] = 0.0;
		}
		for (int l41 = 0; l41 < 2; l41 = faust_wrap_add(l41, 1)) {
			fRec35[l41] = 0.0;
		}
		for (int l42 = 0; l42 < 2; l42 = faust_wrap_add(l42, 1)) {
			fRec36[l42] = 0.0;
		}
		for (int l43 = 0; l43 < 2; l43 = faust_wrap_add(l43, 1)) {
			fRec39[l43] = 0.0;
		}
		for (int l44 = 0; l44 < 2; l44 = faust_wrap_add(l44, 1)) {
			fRec40[l44] = 0.0;
		}
		for (int l45 = 0; l45 < 2; l45 = faust_wrap_add(l45, 1)) {
			fRec41[l45] = 0.0;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual Faust1176B* clone() {
		return new Faust1176B(*this);
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("1176-B");
		ui_interface->openHorizontalBox("Façade");
		ui_interface->declare(&fHslider2, "0", "");
		ui_interface->addHorizontalSlider("Attack", &fHslider2, FAUSTFLOAT(6.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider1, "1", "");
		ui_interface->addHorizontalSlider("Release", &fHslider1, FAUSTFLOAT(6.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider0, "2", "");
		ui_interface->addHorizontalSlider("Input", &fHslider0, FAUSTFLOAT(33.6), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider3, "3", "");
		ui_interface->addHorizontalSlider("Output", &fHslider3, FAUSTFLOAT(24.0), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fEntry0, "4", "");
		ui_interface->addNumEntry("Ratio", &fEntry0, FAUSTFLOAT(0.0), FAUSTFLOAT(0.0), FAUSTFLOAT(4.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fEntry1, "5", "");
		ui_interface->addNumEntry("Meter", &fEntry1, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(2.0), FAUSTFLOAT(1.0));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Mètres");
		ui_interface->declare(&fHbargraph2, "0", "");
		ui_interface->declare(&fHbargraph2, "unit", "dB");
		ui_interface->addHorizontalBargraph("Réduction", &fHbargraph2, FAUSTFLOAT(0.0), FAUSTFLOAT(4e+01));
		ui_interface->declare(&fHbargraph1, "1", "");
		ui_interface->declare(&fHbargraph1, "unit", "dBu");
		ui_interface->addHorizontalBargraph("VU sortie", &fHbargraph1, FAUSTFLOAT(-4e+01), FAUSTFLOAT(3e+01));
		ui_interface->declare(&fHbargraph0, "2", "");
		ui_interface->addHorizontalBargraph("Crête sortie", &fHbargraph0, FAUSTFLOAT(-6e+01), FAUSTFLOAT(1e+01));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		double fSlow0 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider0)));
		double fSlow1 = std::pow(1e+01, -(0.08655 * fSlow0 * (0.00708 * fSlow0 + 0.2593)));
		double fSlow2 = static_cast<double>(fEntry0);
		int iSlow3 = fSlow2 >= 3.0;
		int iSlow4 = fSlow2 >= 2.0;
		int iSlow5 = fSlow2 >= 1.0;
		int iSlow6 = fSlow2 >= 4.0;
		double fSlow7 = ((iSlow3) ? ((iSlow6) ? 0.7474 : 0.00973) : ((iSlow4) ? 0.5468 : ((iSlow5) ? 0.7474 : 1.0)));
		double fSlow8 = 1.0 - 0.26107 * fSlow7;
		double fSlow9 = ((iSlow3) ? 1.0 : ((iSlow4) ? 0.9618 : ((iSlow5) ? 0.9145 : 0.917)));
		double fSlow10 = ((iSlow3) ? ((iSlow6) ? -38.2 : -31.2) : ((iSlow4) ? -32.7 : ((iSlow5) ? -34.1 : -36.5)));
		double fSlow11 = ((iSlow3) ? ((iSlow6) ? 4.0 : 1.7) : ((iSlow4) ? 3.8 : ((iSlow5) ? 3.3 : 10.2)));
		double fSlow12 = 0.5 * fSlow11;
		double fSlow13 = -0.5 * fSlow11;
		double fSlow14 = 0.5 / fSlow11;
		double fSlow15 = fSlow12 - fSlow10;
		double fSlow16 = 0.35 * static_cast<double>(fSlow2 > 3.5);
		double fSlow17 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider1)));
		double fSlow18 = fConst12 / ((fSlow17 > 4.0) ? 1.716 * std::pow(0.05773892773892774, 0.3333333333333333 * (fSlow17 + -4.0)) : 3.811 * std::pow(0.45027551823668327, 0.3333333333333333 * (fSlow17 + -1.0)));
		double fSlow19 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider2)));
		double fSlow20 = 1.0 - std::exp(-(fConst12 / ((fSlow19 > 4.0) ? 0.001045 * std::pow(0.10822966507177034, 0.3333333333333333 * (fSlow19 + -4.0)) : 0.002232 * std::pow(0.46818996415770603, 0.3333333333333333 * (fSlow19 + -1.0)))));
		double fSlow21 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider3)));
		double fSlow22 = std::pow(1e+01, -(0.05 * fSlow21 * (0.00708 * fSlow21 + 0.2593)));
		double fSlow23 = static_cast<double>(fEntry1);
		int iSlow24 = fSlow23 < 0.5;
		double fSlow25 = static_cast<double>(iSlow24);
		double fSlow26 = 1.0 - fSlow25;
		double fSlow27 = 2e+01 * static_cast<double>(fSlow23 > 0.5);
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			double fTemp0 = static_cast<double>(input0[i0]);
			fVec0[0] = fSlow1;
			fRec6[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec0[1] - fSlow1) + fRec6[1]);
			double fTemp1 = fSlow1 + fRec6[0];
			double fTemp2 = fTemp0 * fTemp1;
			double fTemp3 = 2e+01 * std::log10(std::max<double>(std::fabs(fTemp2), 1e-12));
			double fTemp4 = fTemp3 - fSlow10;
			double fTemp5 = ((fTemp4 > fSlow12) ? fTemp4 : ((fTemp4 > fSlow13) ? fSlow14 * Faust1176B_faustpower2_f(fSlow15 + fTemp3) : 0.0));
			double fTemp6 = static_cast<double>(input1[i0]);
			double fTemp7 = fTemp6 * fTemp1;
			double fTemp8 = 2e+01 * std::log10(std::max<double>(std::fabs(fTemp7), 1e-12));
			double fTemp9 = fTemp8 - fSlow10;
			double fTemp10 = ((fTemp9 > fSlow12) ? fTemp9 : ((fTemp9 > fSlow13) ? fSlow14 * Faust1176B_faustpower2_f(fSlow15 + fTemp8) : 0.0));
			double fTemp11 = std::pow(1e+01, 0.05 * std::max<double>(std::min<double>(fSlow9 * (fTemp5 / (1.0 + 0.0043 * fTemp5)) + fSlow16 * std::max<double>(-8.0 + fTemp5, 0.0), 4e+01), std::min<double>(fSlow9 * (fTemp10 / (1.0 + 0.0043 * fTemp10)) + fSlow16 * std::max<double>(-8.0 + fTemp10, 0.0), 4e+01)));
			double fTemp12 = -1.0 + fTemp11;
			fRec8[0] = ((fTemp12 > 0.12) ? fRec8[1] + fConst15 * (1.0 - fRec8[1]) : fConst14 * fRec8[1]);
			double fTemp13 = -1.0 - fRec7[1] + fTemp11;
			double fTemp14 = ((fTemp12 > fRec7[1]) ? fRec7[1] + fSlow20 * fTemp13 : fRec7[1] + (1.0 - std::exp(-(fSlow18 / (0.02284 + 0.97716 * fRec8[1])))) * fTemp13);
			fRec7[0] = fTemp14;
			double fTemp15 = fTemp14 - fRec9[1];
			fRec9[0] = ((fTemp14 > fRec9[1]) ? fRec9[1] + fConst17 * fTemp15 : fRec9[1] + fConst16 * fTemp15);
			double fTemp16 = fTemp14 - fRec10[1];
			fRec10[0] = ((fTemp14 > fRec10[1]) ? fRec10[1] + fConst19 * fTemp16 : fRec10[1] + fConst18 * fTemp16);
			double fTemp17 = std::log10(std::max<double>(1.0 + std::max<double>(0.0, fSlow8 * fRec7[0] + fSlow7 * (0.02467 * fRec9[0] + 0.2364 * fRec10[0])), 1e-12));
			double fTemp18 = std::pow(1e+01, -fTemp17);
			double fTemp19 = fTemp2 * fTemp18;
			double fTemp20 = 0.009 * std::exp(-1.6666666666666667 * fTemp17) + 0.098 * fTemp17 * std::exp(-3.3333333333333335 * fTemp17);
			double fTemp21 = fTemp19 - fRec11[1];
			fRec11[0] = fRec11[1] + fConst22 * fTemp21;
			fVec1[0] = fSlow22;
			fRec12[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec1[1] - fSlow22) + fRec12[1]);
			double fTemp22 = fSlow22 + fRec12[0];
			double fTemp23 = (fTemp19 * (1.0 + 35.0751873952568 * fTemp19 * fTemp20) - 18.45403156218572 * Faust1176B_faustpower3_f(fRec11[1] + fConst21 * fTemp21)) * fTemp22;
			double fTemp24 = fTemp23 * (130.1944557550269 + 5.085178892804296 * fTemp23);
			double fTemp25 = fTemp24 / std::pow(1.0 + Faust1176B_faustpower6_f(0.04575172883320045 * std::fabs(fTemp24)), 0.16666666666666666);
			double fTemp26 = fRec4[1] + fConst12 * fTemp25;
			double fTemp27 = Faust1176B_faustpower4_f(4.545454545454546 * fTemp26);
			double fTemp28 = 1.0 + 5.0 * fTemp27;
			double fTemp29 = (fRec4[1] + fConst12 * (fTemp25 - 12.566370614359172 * (fTemp26 + fTemp26 * (fTemp27 - fTemp28) + fRec5[1]))) / (1.0 + fConst23 * fTemp28);
			fRec4[0] = fTemp29;
			double fTemp30 = fTemp29 - fRec4[1];
			fRec5[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec5[1] + 0.08 * fTemp30 * (1.0 - 90.9090909090909 * fRec5[1] * static_cast<double>((fTemp30 > 0.0) - (fTemp30 < 0.0)))));
			double fTemp31 = fConst0 * fTemp30;
			double fTemp32 = fTemp31 + fConst24 * fRec13[1] - fRec14[1];
			double fTemp33 = fRec13[1] + fConst25 * fTemp32;
			fRec13[0] = 2.0 * fTemp33 - fRec13[1];
			fRec14[0] = 2.0 * (fRec14[1] + fConst10 * fTemp33) - fRec14[1];
			double fTemp34 = fRec2[1] + fConst9 * (fConst11 * fTemp32 - (fRec2[1] + 0.27920656 * (fConst26 * fRec2[1] + fRec3[1])));
			fRec2[0] = 2.0 * fTemp34 - fRec2[1];
			double fTemp35 = fRec3[1] + fConst26 * fTemp34;
			fRec3[0] = 2.0 * fTemp35 - fRec3[1];
			double fTemp36 = 0.27920656 * fTemp35 - (fRec15[1] + 0.0034343140664449792 * (fConst28 * fRec15[1] + fRec16[1]));
			double fTemp37 = fRec15[1] + fConst27 * fTemp36;
			fRec15[0] = 2.0 * fTemp37 - fRec15[1];
			double fTemp38 = fRec16[1] + fConst28 * fTemp37;
			fRec16[0] = 2.0 * fTemp38 - fRec16[1];
			double fTemp39 = fTemp31 - (fRec19[1] + 0.08999999999999998 * (fConst36 * fRec19[1] + fRec20[1]));
			double fTemp40 = fRec19[1] + fConst35 * fTemp39;
			fRec19[0] = 2.0 * fTemp40 - fRec19[1];
			fRec20[0] = 2.0 * (fRec20[1] + fConst36 * fTemp40) - fRec20[1];
			double fTemp41 = fRec17[1] + fConst32 * (fConst34 * fTemp39 - (fRec17[1] + 0.18507204 * (fConst37 * fRec17[1] + fRec18[1])));
			fRec17[0] = 2.0 * fTemp41 - fRec17[1];
			double fTemp42 = fRec18[1] + fConst37 * fTemp41;
			fRec18[0] = 2.0 * fTemp42 - fRec18[1];
			double fTemp43 = 0.18507204 * fTemp42 - (fRec21[1] + 0.010219508283125624 * (fConst39 * fRec21[1] + fRec22[1]));
			double fTemp44 = fRec21[1] + fConst38 * fTemp43;
			fRec21[0] = 2.0 * fTemp44 - fRec21[1];
			double fTemp45 = fRec22[1] + fConst39 * fTemp44;
			fRec22[0] = 2.0 * fTemp45 - fRec22[1];
			double fTemp46 = fConst5 * ((iConst4) ? fConst30 * fTemp43 + 1.0219508283125622 * fTemp44 + 0.010219508283125624 * fTemp45 : fConst7 * fTemp36 + 1.3737256265779914 * fTemp37 + 0.0034343140664449792 * fTemp38) - fRec23[1];
			fRec23[0] = fRec23[1] + fConst40 * fTemp46;
			iVec2[0] = iSlow24;
			fRec24[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec2[1], iSlow24))) + fRec24[1]);
			double fTemp47 = fSlow26 - fRec24[0];
			double fTemp48 = fSlow25 + fRec24[0];
			double fTemp49 = fConst3 * fTemp46 * fTemp47 + fTemp0 * fTemp48;
			double fTemp50 = std::fabs(fTemp49);
			int iTemp51 = (fTemp50 >= fRec1[1]) | (iRec0[1] >= iConst41);
			iRec0[0] = ((iTemp51) ? 0 : faust_wrap_add(1, iRec0[1]));
			fRec1[0] = ((iTemp51) ? fTemp50 : fRec1[1]);
			fHbargraph0 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec1[0]))));
			double fTemp52 = std::fabs(13.790896225594198 * ((iSlow24) ? fTemp0 : fConst3 * fTemp46));
			fVec3[0] = fTemp52;
			fRec25[0] = fConst42 * (fRec25[1] + std::min<double>(1.7976931348623157e+308, fVec3[1] - fTemp52));
			fHbargraph1 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp52 + fRec25[0]), 1e-12)));
			fHbargraph2 = static_cast<FAUSTFLOAT>(fSlow27 * fTemp17);
			output0[i0] = static_cast<FAUSTFLOAT>(fTemp49);
			double fTemp53 = fTemp7 * fTemp18;
			double fTemp54 = fTemp53 - fRec30[1];
			fRec30[0] = fRec30[1] + fConst22 * fTemp54;
			double fTemp55 = fTemp22 * (fTemp53 * (1.0 + 35.0751873952568 * fTemp53 * fTemp20) - 18.45403156218572 * Faust1176B_faustpower3_f(fRec30[1] + fConst21 * fTemp54));
			double fTemp56 = fTemp55 * (130.1944557550269 + 5.085178892804296 * fTemp55);
			double fTemp57 = fTemp56 / std::pow(1.0 + Faust1176B_faustpower6_f(0.04575172883320045 * std::fabs(fTemp56)), 0.16666666666666666);
			double fTemp58 = fRec28[1] + fConst12 * fTemp57;
			double fTemp59 = Faust1176B_faustpower4_f(4.545454545454546 * fTemp58);
			double fTemp60 = 1.0 + 5.0 * fTemp59;
			double fTemp61 = (fRec28[1] + fConst12 * (fTemp57 - 12.566370614359172 * (fTemp58 + fTemp58 * (fTemp59 - fTemp60) + fRec29[1]))) / (1.0 + fConst23 * fTemp60);
			fRec28[0] = fTemp61;
			double fTemp62 = fTemp61 - fRec28[1];
			fRec29[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec29[1] + 0.08 * fTemp62 * (1.0 - 90.9090909090909 * fRec29[1] * static_cast<double>((fTemp62 > 0.0) - (fTemp62 < 0.0)))));
			double fTemp63 = fConst0 * fTemp62;
			double fTemp64 = fTemp63 + fConst24 * fRec31[1] - fRec32[1];
			double fTemp65 = fRec31[1] + fConst25 * fTemp64;
			fRec31[0] = 2.0 * fTemp65 - fRec31[1];
			fRec32[0] = 2.0 * (fRec32[1] + fConst10 * fTemp65) - fRec32[1];
			double fTemp66 = fRec26[1] + fConst9 * (fConst11 * fTemp64 - (fRec26[1] + 0.27920656 * (fConst26 * fRec26[1] + fRec27[1])));
			fRec26[0] = 2.0 * fTemp66 - fRec26[1];
			double fTemp67 = fRec27[1] + fConst26 * fTemp66;
			fRec27[0] = 2.0 * fTemp67 - fRec27[1];
			double fTemp68 = 0.27920656 * fTemp67 - (fRec33[1] + 0.0034343140664449792 * (fConst28 * fRec33[1] + fRec34[1]));
			double fTemp69 = fRec33[1] + fConst27 * fTemp68;
			fRec33[0] = 2.0 * fTemp69 - fRec33[1];
			double fTemp70 = fRec34[1] + fConst28 * fTemp69;
			fRec34[0] = 2.0 * fTemp70 - fRec34[1];
			double fTemp71 = fTemp63 - (fRec37[1] + 0.08999999999999998 * (fConst36 * fRec37[1] + fRec38[1]));
			double fTemp72 = fRec37[1] + fConst35 * fTemp71;
			fRec37[0] = 2.0 * fTemp72 - fRec37[1];
			fRec38[0] = 2.0 * (fRec38[1] + fConst36 * fTemp72) - fRec38[1];
			double fTemp73 = fRec35[1] + fConst32 * (fConst34 * fTemp71 - (fRec35[1] + 0.18507204 * (fConst37 * fRec35[1] + fRec36[1])));
			fRec35[0] = 2.0 * fTemp73 - fRec35[1];
			double fTemp74 = fRec36[1] + fConst37 * fTemp73;
			fRec36[0] = 2.0 * fTemp74 - fRec36[1];
			double fTemp75 = 0.18507204 * fTemp74 - (fRec39[1] + 0.010219508283125624 * (fConst39 * fRec39[1] + fRec40[1]));
			double fTemp76 = fRec39[1] + fConst38 * fTemp75;
			fRec39[0] = 2.0 * fTemp76 - fRec39[1];
			double fTemp77 = fRec40[1] + fConst39 * fTemp76;
			fRec40[0] = 2.0 * fTemp77 - fRec40[1];
			double fTemp78 = fConst5 * ((iConst4) ? fConst30 * fTemp75 + 1.0219508283125622 * fTemp76 + 0.010219508283125624 * fTemp77 : fConst7 * fTemp68 + 1.3737256265779914 * fTemp69 + 0.0034343140664449792 * fTemp70) - fRec41[1];
			fRec41[0] = fRec41[1] + fConst40 * fTemp78;
			output1[i0] = static_cast<FAUSTFLOAT>(fConst3 * fTemp47 * fTemp78 + fTemp6 * fTemp48);
			fVec0[1] = fVec0[0];
			fRec6[1] = fRec6[0];
			fRec8[1] = fRec8[0];
			fRec7[1] = fRec7[0];
			fRec9[1] = fRec9[0];
			fRec10[1] = fRec10[0];
			fRec11[1] = fRec11[0];
			fVec1[1] = fVec1[0];
			fRec12[1] = fRec12[0];
			fRec4[1] = fRec4[0];
			fRec5[1] = fRec5[0];
			fRec13[1] = fRec13[0];
			fRec14[1] = fRec14[0];
			fRec2[1] = fRec2[0];
			fRec3[1] = fRec3[0];
			fRec15[1] = fRec15[0];
			fRec16[1] = fRec16[0];
			fRec19[1] = fRec19[0];
			fRec20[1] = fRec20[0];
			fRec17[1] = fRec17[0];
			fRec18[1] = fRec18[0];
			fRec21[1] = fRec21[0];
			fRec22[1] = fRec22[0];
			fRec23[1] = fRec23[0];
			iVec2[1] = iVec2[0];
			fRec24[1] = fRec24[0];
			iRec0[1] = iRec0[0];
			fRec1[1] = fRec1[0];
			fVec3[1] = fVec3[0];
			fRec25[1] = fRec25[0];
			fRec30[1] = fRec30[0];
			fRec28[1] = fRec28[0];
			fRec29[1] = fRec29[0];
			fRec31[1] = fRec31[0];
			fRec32[1] = fRec32[0];
			fRec26[1] = fRec26[0];
			fRec27[1] = fRec27[0];
			fRec33[1] = fRec33[0];
			fRec34[1] = fRec34[0];
			fRec37[1] = fRec37[0];
			fRec38[1] = fRec38[0];
			fRec35[1] = fRec35[0];
			fRec36[1] = fRec36[0];
			fRec39[1] = fRec39[0];
			fRec40[1] = fRec40[0];
			fRec41[1] = fRec41[0];
		}
	}

};

#endif
