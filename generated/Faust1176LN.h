/* ------------------------------------------------------------
author: "Ali (simulation Claude)"
name: "1176LN double"
version: "0.3.0"
Code generated with Faust 2.94.1 (https://faust.grame.fr)
Compilation options: -a /tmp/tmp.dzniKr3whi -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176LN -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0
------------------------------------------------------------ */

#ifndef  __Faust1176LN_H__
#define  __Faust1176LN_H__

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
#define FAUSTCLASS Faust1176LN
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

static double Faust1176LN_faustpower2_f(double value_f) {
	return value_f * value_f;
}
static double Faust1176LN_faustpower6_f(double value_f) {
	return value_f * value_f * value_f * value_f * value_f * value_f;
}
static double Faust1176LN_faustpower4_f(double value_f) {
	return value_f * value_f * value_f * value_f;
}
static double Faust1176LN_faustpower3_f(double value_f) {
	return value_f * value_f * value_f;
}

class Faust1176LN : public FaustBase {
	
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
	FAUSTFLOAT fCheckbox0;
	FAUSTFLOAT fEntry1;
	FAUSTFLOAT fHslider1;
	double fVec1[2];
	double fRec8[2];
	FAUSTFLOAT fHslider2;
	double fConst14;
	double fConst15;
	double fRec9[2];
	FAUSTFLOAT fHslider3;
	double fRec7[2];
	double fConst16;
	double fConst17;
	double fRec10[2];
	double fConst18;
	double fConst19;
	double fRec11[2];
	FAUSTFLOAT fHslider4;
	double fVec2[2];
	double fRec12[2];
	double fConst20;
	double fRec4[2];
	double fRec5[2];
	double fConst21;
	double fConst22;
	double fRec13[2];
	double fRec14[2];
	double fConst23;
	double fRec2[2];
	double fRec3[2];
	double fConst24;
	double fConst25;
	double fRec15[2];
	double fRec16[2];
	double fConst26;
	double fConst27;
	double fConst28;
	double fConst29;
	double fConst30;
	double fConst31;
	double fConst32;
	double fConst33;
	double fRec19[2];
	double fRec20[2];
	double fConst34;
	double fRec17[2];
	double fRec18[2];
	double fConst35;
	double fConst36;
	double fRec21[2];
	double fRec22[2];
	double fConst37;
	double fRec23[2];
	FAUSTFLOAT fEntry2;
	int iVec3[2];
	double fRec24[2];
	int iConst38;
	int iRec0[2];
	double fRec1[2];
	FAUSTFLOAT fHbargraph0;
	double fVec4[2];
	double fConst39;
	double fRec25[2];
	FAUSTFLOAT fHbargraph1;
	FAUSTFLOAT fHbargraph2;
	double fConst40;
	double fConst41;
	double fConst42;
	double fConst43;
	double fConst44;
	double fConst45;
	FAUSTFLOAT fHslider5;
	double fConst46;
	double fConst47;
	double fRec33[2];
	FAUSTFLOAT fHslider6;
	double fRec32[2];
	double fConst48;
	double fConst49;
	double fRec34[2];
	double fConst50;
	double fConst51;
	double fRec35[2];
	double fConst52;
	double fConst53;
	double fConst54;
	double fRec36[2];
	FAUSTFLOAT fHslider7;
	double fVec5[2];
	double fRec37[2];
	double fRec30[2];
	double fRec31[2];
	double fConst55;
	double fConst56;
	double fRec38[2];
	double fRec39[2];
	double fConst57;
	double fRec28[2];
	double fRec29[2];
	double fConst58;
	double fConst59;
	double fRec40[2];
	double fRec41[2];
	double fConst60;
	double fConst61;
	double fConst62;
	double fConst63;
	double fConst64;
	double fConst65;
	double fConst66;
	double fConst67;
	double fRec44[2];
	double fRec45[2];
	double fConst68;
	double fRec42[2];
	double fRec43[2];
	double fConst69;
	double fConst70;
	double fRec46[2];
	double fRec47[2];
	double fRec48[2];
	FAUSTFLOAT fEntry3;
	int iVec6[2];
	double fRec49[2];
	int iRec26[2];
	double fRec27[2];
	FAUSTFLOAT fHbargraph3;
	double fVec7[2];
	double fRec50[2];
	FAUSTFLOAT fHbargraph4;
	FAUSTFLOAT fHbargraph5;
	
 public:
	Faust1176LN() {
	}
	
	Faust1176LN(const Faust1176LN&) = default;
	
	virtual ~Faust1176LN() = default;
	
	Faust1176LN& operator=(const Faust1176LN&) = default;
	
	void metadata(Meta* m) { 
		m->declare("author", "Ali (simulation Claude)");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/peakholder:author", "Dario Sanfilippo");
		m->declare("basics.lib/peakholder:copyright", "Copyright (C) 2022 Dario Sanfilippo <sanfilippo.dario@gmail.com>");
		m->declare("basics.lib/peakholder:license", "LicenseRef-STK-4.3");
		m->declare("basics.lib/version", "1.23.9");
		m->declare("compile_options", "-a /tmp/tmp.dzniKr3whi -lang cpp -fpga-mem-th 4 -ct 1 -cn Faust1176LN -scn FaustBase -es 1 -mcd 16 -mdd 1024 -mdy 33 -double -ftz 0");
		m->declare("filename", "u1176ln.dsp");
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
		m->declare("name", "1176LN double");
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
		fConst5 = ((iConst4) ? 0.8938198597409907 : 0.7337531860130928);
		fConst6 = std::tan(std::max<double>(0.0, std::min<double>(3157.92893538846 / fConst0, 1.5676547341413067)));
		fConst7 = std::min<double>(1.7976931348623157e+308, 1.0 / (14.421603629320803 * fConst6 * (0.06934041634363625 * fConst6 + 1.0) + 1.0));
		fConst8 = std::tan(std::max<double>(0.0, std::min<double>(3.141592653589793 * (std::min<double>(2.2e+04, 0.47 * fConst0) / fConst0), 1.5676547341413067)));
		fConst9 = 1.6666666666666667 * fConst8 * std::min<double>(1.7976931348623157e+308, 1.0 / (1.6666666666666667 * fConst8 * (0.6 * fConst8 + 1.0) + 1.0));
		fConst10 = std::tan(std::max<double>(0.0, std::min<double>(52.244685829198254 / fConst0, 1.5676547341413067)));
		fConst11 = std::min<double>(1.7976931348623157e+308, 1.0 / (1.1286681715575622 * fConst10 * (0.8859999999999999 * fConst10 + 1.0) + 1.0));
		fConst12 = 1.0 / fConst0;
		fConst13 = 1.0 - 44.1 / fConst0;
		fConst14 = 1.0 - (1.0 - std::exp(-(0.2107481559536354 / fConst0)));
		fConst15 = 1.0 - std::exp(-(2.238638907544213 / fConst0));
		fConst16 = 1.0 - std::exp(-(61425.06142506142 / fConst0));
		fConst17 = 1.0 - std::exp(-(152.78838808250575 / fConst0));
		fConst18 = 1.0 - std::exp(-(0.3698224852071006 / fConst0));
		fConst19 = 1.0 - std::exp(-(1.6289297931259163 / fConst0));
		fConst20 = 12.566370614359172 / fConst0;
		fConst21 = 1.1286681715575622 * fConst10 * fConst11;
		fConst22 = 1.1286681715575622 * fConst10;
		fConst23 = 1.6666666666666667 * fConst8;
		fConst24 = 14.421603629320803 * fConst6 * fConst7;
		fConst25 = 14.421603629320803 * fConst6;
		fConst26 = std::tan(std::max<double>(0.0, std::min<double>(4640.760667882842 / fConst0, 1.5676547341413067)));
		fConst27 = std::min<double>(1.7976931348623157e+308, 1.0 / (9.447132357271359 * fConst26 * (0.10585222712904095 * fConst26 + 1.0) + 1.0));
		fConst28 = std::tan(std::max<double>(0.0, std::min<double>(82463.66556407847 / fConst0, 1.5676547341413067)));
		fConst29 = 1.6920473773265652 * fConst28 * std::min<double>(1.7976931348623157e+308, 1.0 / (1.6920473773265652 * fConst28 * (0.591 * fConst28 + 1.0) + 1.0));
		fConst30 = std::tan(std::max<double>(0.0, std::min<double>(12.173671532660448 / fConst0, 1.5676547341413067)));
		fConst31 = std::min<double>(1.7976931348623157e+308, 1.0 / (3.3333333333333335 * fConst30 * (0.3 * fConst30 + 1.0) + 1.0));
		fConst32 = 3.3333333333333335 * fConst30 * fConst31;
		fConst33 = 3.3333333333333335 * fConst30;
		fConst34 = 1.6920473773265652 * fConst28;
		fConst35 = 9.447132357271359 * fConst26 * fConst27;
		fConst36 = 9.447132357271359 * fConst26;
		fConst37 = 2.0 * fConst1 * fConst2;
		iConst38 = static_cast<int>(fConst0);
		fConst39 = std::exp(-(15.384615384615383 / fConst0));
		fConst40 = ((iConst4) ? 0.9800427042621981 : 0.7283665621655743);
		fConst41 = std::tan(std::max<double>(0.0, std::min<double>(2009.4254930891034 / fConst0, 1.5676547341413067)));
		fConst42 = std::min<double>(1.7976931348623157e+308, 1.0 / (17.06396672903774 * fConst41 * (0.05860302096688343 * fConst41 + 1.0) + 1.0));
		fConst43 = 1.8925056775170326 * fConst8 * std::min<double>(1.7976931348623157e+308, 1.0 / (1.8925056775170326 * fConst8 * (0.5284 * fConst8 + 1.0) + 1.0));
		fConst44 = std::tan(std::max<double>(0.0, std::min<double>(52.43318138841365 / fConst0, 1.5676547341413067)));
		fConst45 = std::min<double>(1.7976931348623157e+308, 1.0 / (fConst44 * (fConst44 + 0.9900990099009901) + 1.0));
		fConst46 = 1.0 - (1.0 - std::exp(-(0.21043771043771045 / fConst0)));
		fConst47 = 1.0 - std::exp(-(2.242152466367713 / fConst0));
		fConst48 = 1.0 - std::exp(-(1e+03 / fConst0));
		fConst49 = 1.0 - std::exp(-(152.46226558926665 / fConst0));
		fConst50 = 1.0 - std::exp(-(1.5174506828528072 / fConst0));
		fConst51 = 1.0 - std::exp(-(0.8424599831508003 / fConst0));
		fConst52 = std::tan(std::max<double>(0.0, std::min<double>(628.3185307179587 / fConst0, 1.5676547341413067)));
		fConst53 = fConst52 * std::min<double>(1.7976931348623157e+308, 1.0 / (fConst52 + 1.0));
		fConst54 = 2.0 * fConst53;
		fConst55 = -0.9900990099009901 - fConst44;
		fConst56 = fConst44 * fConst45;
		fConst57 = 1.8925056775170326 * fConst8;
		fConst58 = 17.06396672903774 * fConst41 * fConst42;
		fConst59 = 17.06396672903774 * fConst41;
		fConst60 = std::tan(std::max<double>(0.0, std::min<double>(3480.884660177491 / fConst0, 1.5676547341413067)));
		fConst61 = std::min<double>(1.7976931348623157e+308, 1.0 / (9.892020324335855 * fConst60 * (0.10109158364139728 * fConst60 + 1.0) + 1.0));
		fConst62 = std::tan(std::max<double>(0.0, std::min<double>(104872.64596213447 / fConst0, 1.5676547341413067)));
		fConst63 = 2.3245002324500232 * fConst62 * std::min<double>(1.7976931348623157e+308, 1.0 / (2.3245002324500232 * fConst62 * (0.4302 * fConst62 + 1.0) + 1.0));
		fConst64 = std::tan(std::max<double>(0.0, std::min<double>(7.583804665765761 / fConst0, 1.5676547341413067)));
		fConst65 = std::min<double>(1.7976931348623157e+308, 1.0 / (3.3333333333333335 * fConst64 * (0.3 * fConst64 + 1.0) + 1.0));
		fConst66 = 3.3333333333333335 * fConst64 * fConst65;
		fConst67 = 3.3333333333333335 * fConst64;
		fConst68 = 2.3245002324500232 * fConst62;
		fConst69 = 9.892020324335855 * fConst60 * fConst61;
		fConst70 = 9.892020324335855 * fConst60;
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = static_cast<FAUSTFLOAT>(33.6);
		fEntry0 = static_cast<FAUSTFLOAT>(1.0);
		fCheckbox0 = static_cast<FAUSTFLOAT>(0.0);
		fEntry1 = static_cast<FAUSTFLOAT>(0.0);
		fHslider1 = static_cast<FAUSTFLOAT>(33.6);
		fHslider2 = static_cast<FAUSTFLOAT>(4.0);
		fHslider3 = static_cast<FAUSTFLOAT>(4.0);
		fHslider4 = static_cast<FAUSTFLOAT>(24.0);
		fEntry2 = static_cast<FAUSTFLOAT>(1.0);
		fHslider5 = static_cast<FAUSTFLOAT>(6.0);
		fHslider6 = static_cast<FAUSTFLOAT>(6.0);
		fHslider7 = static_cast<FAUSTFLOAT>(24.0);
		fEntry3 = static_cast<FAUSTFLOAT>(1.0);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 2; l0 = faust_wrap_add(l0, 1)) {
			fVec0[l0] = 0.0;
		}
		for (int l1 = 0; l1 < 2; l1 = faust_wrap_add(l1, 1)) {
			fRec6[l1] = 0.0;
		}
		for (int l2 = 0; l2 < 2; l2 = faust_wrap_add(l2, 1)) {
			fVec1[l2] = 0.0;
		}
		for (int l3 = 0; l3 < 2; l3 = faust_wrap_add(l3, 1)) {
			fRec8[l3] = 0.0;
		}
		for (int l4 = 0; l4 < 2; l4 = faust_wrap_add(l4, 1)) {
			fRec9[l4] = 0.0;
		}
		for (int l5 = 0; l5 < 2; l5 = faust_wrap_add(l5, 1)) {
			fRec7[l5] = 0.0;
		}
		for (int l6 = 0; l6 < 2; l6 = faust_wrap_add(l6, 1)) {
			fRec10[l6] = 0.0;
		}
		for (int l7 = 0; l7 < 2; l7 = faust_wrap_add(l7, 1)) {
			fRec11[l7] = 0.0;
		}
		for (int l8 = 0; l8 < 2; l8 = faust_wrap_add(l8, 1)) {
			fVec2[l8] = 0.0;
		}
		for (int l9 = 0; l9 < 2; l9 = faust_wrap_add(l9, 1)) {
			fRec12[l9] = 0.0;
		}
		for (int l10 = 0; l10 < 2; l10 = faust_wrap_add(l10, 1)) {
			fRec4[l10] = 0.0;
		}
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			fRec5[l11] = 0.0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			fRec13[l12] = 0.0;
		}
		for (int l13 = 0; l13 < 2; l13 = faust_wrap_add(l13, 1)) {
			fRec14[l13] = 0.0;
		}
		for (int l14 = 0; l14 < 2; l14 = faust_wrap_add(l14, 1)) {
			fRec2[l14] = 0.0;
		}
		for (int l15 = 0; l15 < 2; l15 = faust_wrap_add(l15, 1)) {
			fRec3[l15] = 0.0;
		}
		for (int l16 = 0; l16 < 2; l16 = faust_wrap_add(l16, 1)) {
			fRec15[l16] = 0.0;
		}
		for (int l17 = 0; l17 < 2; l17 = faust_wrap_add(l17, 1)) {
			fRec16[l17] = 0.0;
		}
		for (int l18 = 0; l18 < 2; l18 = faust_wrap_add(l18, 1)) {
			fRec19[l18] = 0.0;
		}
		for (int l19 = 0; l19 < 2; l19 = faust_wrap_add(l19, 1)) {
			fRec20[l19] = 0.0;
		}
		for (int l20 = 0; l20 < 2; l20 = faust_wrap_add(l20, 1)) {
			fRec17[l20] = 0.0;
		}
		for (int l21 = 0; l21 < 2; l21 = faust_wrap_add(l21, 1)) {
			fRec18[l21] = 0.0;
		}
		for (int l22 = 0; l22 < 2; l22 = faust_wrap_add(l22, 1)) {
			fRec21[l22] = 0.0;
		}
		for (int l23 = 0; l23 < 2; l23 = faust_wrap_add(l23, 1)) {
			fRec22[l23] = 0.0;
		}
		for (int l24 = 0; l24 < 2; l24 = faust_wrap_add(l24, 1)) {
			fRec23[l24] = 0.0;
		}
		for (int l25 = 0; l25 < 2; l25 = faust_wrap_add(l25, 1)) {
			iVec3[l25] = 0;
		}
		for (int l26 = 0; l26 < 2; l26 = faust_wrap_add(l26, 1)) {
			fRec24[l26] = 0.0;
		}
		for (int l27 = 0; l27 < 2; l27 = faust_wrap_add(l27, 1)) {
			iRec0[l27] = 0;
		}
		for (int l28 = 0; l28 < 2; l28 = faust_wrap_add(l28, 1)) {
			fRec1[l28] = 0.0;
		}
		for (int l29 = 0; l29 < 2; l29 = faust_wrap_add(l29, 1)) {
			fVec4[l29] = 0.0;
		}
		for (int l30 = 0; l30 < 2; l30 = faust_wrap_add(l30, 1)) {
			fRec25[l30] = 0.0;
		}
		for (int l31 = 0; l31 < 2; l31 = faust_wrap_add(l31, 1)) {
			fRec33[l31] = 0.0;
		}
		for (int l32 = 0; l32 < 2; l32 = faust_wrap_add(l32, 1)) {
			fRec32[l32] = 0.0;
		}
		for (int l33 = 0; l33 < 2; l33 = faust_wrap_add(l33, 1)) {
			fRec34[l33] = 0.0;
		}
		for (int l34 = 0; l34 < 2; l34 = faust_wrap_add(l34, 1)) {
			fRec35[l34] = 0.0;
		}
		for (int l35 = 0; l35 < 2; l35 = faust_wrap_add(l35, 1)) {
			fRec36[l35] = 0.0;
		}
		for (int l36 = 0; l36 < 2; l36 = faust_wrap_add(l36, 1)) {
			fVec5[l36] = 0.0;
		}
		for (int l37 = 0; l37 < 2; l37 = faust_wrap_add(l37, 1)) {
			fRec37[l37] = 0.0;
		}
		for (int l38 = 0; l38 < 2; l38 = faust_wrap_add(l38, 1)) {
			fRec30[l38] = 0.0;
		}
		for (int l39 = 0; l39 < 2; l39 = faust_wrap_add(l39, 1)) {
			fRec31[l39] = 0.0;
		}
		for (int l40 = 0; l40 < 2; l40 = faust_wrap_add(l40, 1)) {
			fRec38[l40] = 0.0;
		}
		for (int l41 = 0; l41 < 2; l41 = faust_wrap_add(l41, 1)) {
			fRec39[l41] = 0.0;
		}
		for (int l42 = 0; l42 < 2; l42 = faust_wrap_add(l42, 1)) {
			fRec28[l42] = 0.0;
		}
		for (int l43 = 0; l43 < 2; l43 = faust_wrap_add(l43, 1)) {
			fRec29[l43] = 0.0;
		}
		for (int l44 = 0; l44 < 2; l44 = faust_wrap_add(l44, 1)) {
			fRec40[l44] = 0.0;
		}
		for (int l45 = 0; l45 < 2; l45 = faust_wrap_add(l45, 1)) {
			fRec41[l45] = 0.0;
		}
		for (int l46 = 0; l46 < 2; l46 = faust_wrap_add(l46, 1)) {
			fRec44[l46] = 0.0;
		}
		for (int l47 = 0; l47 < 2; l47 = faust_wrap_add(l47, 1)) {
			fRec45[l47] = 0.0;
		}
		for (int l48 = 0; l48 < 2; l48 = faust_wrap_add(l48, 1)) {
			fRec42[l48] = 0.0;
		}
		for (int l49 = 0; l49 < 2; l49 = faust_wrap_add(l49, 1)) {
			fRec43[l49] = 0.0;
		}
		for (int l50 = 0; l50 < 2; l50 = faust_wrap_add(l50, 1)) {
			fRec46[l50] = 0.0;
		}
		for (int l51 = 0; l51 < 2; l51 = faust_wrap_add(l51, 1)) {
			fRec47[l51] = 0.0;
		}
		for (int l52 = 0; l52 < 2; l52 = faust_wrap_add(l52, 1)) {
			fRec48[l52] = 0.0;
		}
		for (int l53 = 0; l53 < 2; l53 = faust_wrap_add(l53, 1)) {
			iVec6[l53] = 0;
		}
		for (int l54 = 0; l54 < 2; l54 = faust_wrap_add(l54, 1)) {
			fRec49[l54] = 0.0;
		}
		for (int l55 = 0; l55 < 2; l55 = faust_wrap_add(l55, 1)) {
			iRec26[l55] = 0;
		}
		for (int l56 = 0; l56 < 2; l56 = faust_wrap_add(l56, 1)) {
			fRec27[l56] = 0.0;
		}
		for (int l57 = 0; l57 < 2; l57 = faust_wrap_add(l57, 1)) {
			fVec7[l57] = 0.0;
		}
		for (int l58 = 0; l58 < 2; l58 = faust_wrap_add(l58, 1)) {
			fRec50[l58] = 0.0;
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
	
	virtual Faust1176LN* clone() {
		return new Faust1176LN(*this);
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("1176LN double");
		ui_interface->openHorizontalBox("Canal 1");
		ui_interface->declare(&fHslider3, "0", "");
		ui_interface->addHorizontalSlider("Attack", &fHslider3, FAUSTFLOAT(4.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider2, "1", "");
		ui_interface->addHorizontalSlider("Release", &fHslider2, FAUSTFLOAT(4.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider0, "2", "");
		ui_interface->addHorizontalSlider("Input", &fHslider0, FAUSTFLOAT(33.6), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider4, "3", "");
		ui_interface->addHorizontalSlider("Output", &fHslider4, FAUSTFLOAT(24.0), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fEntry0, "4", "");
		ui_interface->addNumEntry("Ratio", &fEntry0, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(4.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fEntry2, "5", "");
		ui_interface->addNumEntry("Meter", &fEntry2, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(2.0), FAUSTFLOAT(1.0));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Canal 2");
		ui_interface->declare(&fHslider6, "0", "");
		ui_interface->addHorizontalSlider("Attack", &fHslider6, FAUSTFLOAT(6.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider5, "1", "");
		ui_interface->addHorizontalSlider("Release", &fHslider5, FAUSTFLOAT(6.0), FAUSTFLOAT(1.0), FAUSTFLOAT(7.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider1, "2", "");
		ui_interface->addHorizontalSlider("Input", &fHslider1, FAUSTFLOAT(33.6), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fHslider7, "3", "");
		ui_interface->addHorizontalSlider("Output", &fHslider7, FAUSTFLOAT(24.0), FAUSTFLOAT(0.0), FAUSTFLOAT(48.0), FAUSTFLOAT(0.01));
		ui_interface->declare(&fEntry1, "4", "");
		ui_interface->addNumEntry("Ratio", &fEntry1, FAUSTFLOAT(0.0), FAUSTFLOAT(0.0), FAUSTFLOAT(4.0), FAUSTFLOAT(1.0));
		ui_interface->declare(&fEntry3, "5", "");
		ui_interface->addNumEntry("Meter", &fEntry3, FAUSTFLOAT(1.0), FAUSTFLOAT(0.0), FAUSTFLOAT(2.0), FAUSTFLOAT(1.0));
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Commun");
		ui_interface->declare(&fCheckbox0, "0", "");
		ui_interface->addCheckButton("Link", &fCheckbox0);
		ui_interface->closeBox();
		ui_interface->openHorizontalBox("Mètres");
		ui_interface->declare(&fHbargraph2, "0", "");
		ui_interface->declare(&fHbargraph2, "unit", "dB");
		ui_interface->addHorizontalBargraph("Réduction 1", &fHbargraph2, FAUSTFLOAT(0.0), FAUSTFLOAT(4e+01));
		ui_interface->declare(&fHbargraph5, "1", "");
		ui_interface->declare(&fHbargraph5, "unit", "dB");
		ui_interface->addHorizontalBargraph("Réduction 2", &fHbargraph5, FAUSTFLOAT(0.0), FAUSTFLOAT(4e+01));
		ui_interface->declare(&fHbargraph1, "2", "");
		ui_interface->declare(&fHbargraph1, "unit", "dBu");
		ui_interface->addHorizontalBargraph("VU 1", &fHbargraph1, FAUSTFLOAT(-4e+01), FAUSTFLOAT(3e+01));
		ui_interface->declare(&fHbargraph4, "3", "");
		ui_interface->declare(&fHbargraph4, "unit", "dBu");
		ui_interface->addHorizontalBargraph("VU 2", &fHbargraph4, FAUSTFLOAT(-4e+01), FAUSTFLOAT(3e+01));
		ui_interface->declare(&fHbargraph0, "4", "");
		ui_interface->addHorizontalBargraph("Crête 1", &fHbargraph0, FAUSTFLOAT(-6e+01), FAUSTFLOAT(1e+01));
		ui_interface->declare(&fHbargraph3, "5", "");
		ui_interface->addHorizontalBargraph("Crête 2", &fHbargraph3, FAUSTFLOAT(-6e+01), FAUSTFLOAT(1e+01));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* input0 = inputs[0];
		FAUSTFLOAT* input1 = inputs[1];
		FAUSTFLOAT* output0 = outputs[0];
		FAUSTFLOAT* output1 = outputs[1];
		double fSlow0 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider0)));
		double fSlow1 = std::pow(1e+01, -(0.0817 * fSlow0 * (0.00708 * fSlow0 + 0.2593)));
		double fSlow2 = static_cast<double>(fEntry0);
		int iSlow3 = fSlow2 >= 3.0;
		int iSlow4 = fSlow2 >= 2.0;
		int iSlow5 = fSlow2 >= 1.0;
		int iSlow6 = fSlow2 >= 4.0;
		double fSlow7 = ((iSlow3) ? ((iSlow6) ? 0.7477 : 0.009794) : ((iSlow4) ? 0.5471 : ((iSlow5) ? 0.7477 : 1.0)));
		double fSlow8 = 1.0 - 0.24472 * fSlow7;
		int iSlow9 = static_cast<int>(static_cast<double>(fCheckbox0));
		double fSlow10 = ((iSlow3) ? 1.0 : ((iSlow4) ? 0.9618 : ((iSlow5) ? 0.9145 : 0.7958)));
		double fSlow11 = ((iSlow3) ? ((iSlow6) ? -35.0 : -28.0) : ((iSlow4) ? -29.5 : ((iSlow5) ? -30.9 : -33.3)));
		double fSlow12 = ((iSlow3) ? ((iSlow6) ? 4.0 : 1.7) : ((iSlow4) ? 3.8 : ((iSlow5) ? 3.3 : 8.2)));
		double fSlow13 = 0.5 * fSlow12;
		double fSlow14 = -0.5 * fSlow12;
		double fSlow15 = 0.5 / fSlow12;
		double fSlow16 = fSlow13 - fSlow11;
		double fSlow17 = 0.35 * static_cast<double>(fSlow2 > 3.5);
		double fSlow18 = static_cast<double>(fEntry1);
		int iSlow19 = fSlow18 >= 3.0;
		int iSlow20 = fSlow18 >= 2.0;
		int iSlow21 = fSlow18 >= 1.0;
		double fSlow22 = ((iSlow19) ? 1.0 : ((iSlow20) ? 0.9618 : ((iSlow21) ? 0.9145 : 0.917)));
		double fSlow23 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider1)));
		double fSlow24 = std::pow(1e+01, -(0.08655 * fSlow23 * (0.00708 * fSlow23 + 0.2593)));
		int iSlow25 = fSlow18 >= 4.0;
		double fSlow26 = ((iSlow19) ? ((iSlow25) ? -38.2 : -31.2) : ((iSlow20) ? -32.7 : ((iSlow21) ? -34.1 : -36.5)));
		double fSlow27 = ((iSlow19) ? ((iSlow25) ? 4.0 : 1.7) : ((iSlow20) ? 3.8 : ((iSlow21) ? 3.3 : 10.2)));
		double fSlow28 = 0.5 * fSlow27;
		double fSlow29 = -0.5 * fSlow27;
		double fSlow30 = 0.5 / fSlow27;
		double fSlow31 = fSlow28 - fSlow26;
		double fSlow32 = 0.35 * static_cast<double>(fSlow18 > 3.5);
		double fSlow33 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider2)));
		double fSlow34 = fConst12 / ((fSlow33 > 4.0) ? 1.114 * std::pow(0.07170556552962298, 0.3333333333333333 * (fSlow33 + -4.0)) : 2.227 * std::pow(0.5002245172878312, 0.3333333333333333 * (fSlow33 + -1.0)));
		double fSlow35 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider3)));
		double fSlow36 = 1.0 - std::exp(-(fConst12 / ((fSlow35 > 4.0) ? 0.0007865 * std::pow(0.11078194532739988, 0.3333333333333333 * (fSlow35 + -4.0)) : 0.001696 * std::pow(0.46373820754716977, 0.3333333333333333 * (fSlow35 + -1.0)))));
		double fSlow37 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider4)));
		double fSlow38 = std::pow(1e+01, -(0.05 * fSlow37 * (0.00708 * fSlow37 + 0.2593)));
		double fSlow39 = static_cast<double>(fEntry2);
		int iSlow40 = fSlow39 < 0.5;
		double fSlow41 = static_cast<double>(iSlow40);
		double fSlow42 = 1.0 - fSlow41;
		double fSlow43 = 2e+01 * static_cast<double>(fSlow39 > 0.5);
		double fSlow44 = ((iSlow19) ? ((iSlow25) ? 0.7474 : 0.00973) : ((iSlow20) ? 0.5468 : ((iSlow21) ? 0.7474 : 1.0)));
		double fSlow45 = 1.0 - 0.26107 * fSlow44;
		double fSlow46 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider5)));
		double fSlow47 = fConst12 / ((fSlow46 > 4.0) ? 1.716 * std::pow(0.05773892773892774, 0.3333333333333333 * (fSlow46 + -4.0)) : 3.811 * std::pow(0.45027551823668327, 0.3333333333333333 * (fSlow46 + -1.0)));
		double fSlow48 = std::max<double>(1.0, std::min<double>(7.0, static_cast<double>(fHslider6)));
		double fSlow49 = 1.0 - std::exp(-(fConst12 / ((fSlow48 > 4.0) ? 0.001045 * std::pow(0.10822966507177034, 0.3333333333333333 * (fSlow48 + -4.0)) : 0.002232 * std::pow(0.46818996415770603, 0.3333333333333333 * (fSlow48 + -1.0)))));
		double fSlow50 = 48.0 - std::max<double>(0.0, std::min<double>(48.0, static_cast<double>(fHslider7)));
		double fSlow51 = std::pow(1e+01, -(0.05 * fSlow50 * (0.00708 * fSlow50 + 0.2593)));
		double fSlow52 = static_cast<double>(fEntry3);
		int iSlow53 = fSlow52 < 0.5;
		double fSlow54 = static_cast<double>(iSlow53);
		double fSlow55 = 1.0 - fSlow54;
		double fSlow56 = 2e+01 * static_cast<double>(fSlow52 > 0.5);
		for (int i0 = 0; i0 < count; i0 = faust_wrap_add(i0, 1)) {
			double fTemp0 = static_cast<double>(input0[i0]);
			fVec0[0] = fSlow1;
			fRec6[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec0[1] - fSlow1) + fRec6[1]);
			double fTemp1 = fTemp0 * (fSlow1 + fRec6[0]);
			double fTemp2 = 2e+01 * std::log10(std::max<double>(std::fabs(fTemp1), 1e-12));
			double fTemp3 = fTemp2 - fSlow11;
			double fTemp4 = ((fTemp3 > fSlow13) ? fTemp3 : ((fTemp3 > fSlow14) ? fSlow15 * Faust1176LN_faustpower2_f(fSlow16 + fTemp2) : 0.0));
			double fTemp5 = std::min<double>(fSlow10 * (fTemp4 / (1.0 + 0.0043 * fTemp4)) + fSlow17 * std::max<double>(-8.0 + fTemp4, 0.0), 4e+01);
			double fTemp6 = static_cast<double>(input1[i0]);
			fVec1[0] = fSlow24;
			fRec8[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec1[1] - fSlow24) + fRec8[1]);
			double fTemp7 = fTemp6 * (fSlow24 + fRec8[0]);
			double fTemp8 = 2e+01 * std::log10(std::max<double>(std::fabs(fTemp7), 1e-12));
			double fTemp9 = fTemp8 - fSlow26;
			double fTemp10 = ((fTemp9 > fSlow28) ? fTemp9 : ((fTemp9 > fSlow29) ? fSlow30 * Faust1176LN_faustpower2_f(fSlow31 + fTemp8) : 0.0));
			double fTemp11 = std::min<double>(fSlow22 * (fTemp10 / (1.0 + 0.0043 * fTemp10)) + fSlow32 * std::max<double>(-8.0 + fTemp10, 0.0), 4e+01);
			double fTemp12 = std::max<double>(fTemp5, fTemp11);
			double fTemp13 = std::pow(1e+01, 0.05 * ((iSlow9) ? fTemp12 : fTemp5));
			double fTemp14 = -1.0 + fTemp13;
			fRec9[0] = ((fTemp14 > 0.12) ? fRec9[1] + fConst15 * (1.0 - fRec9[1]) : fConst14 * fRec9[1]);
			double fTemp15 = -1.0 - fRec7[1] + fTemp13;
			double fTemp16 = ((fTemp14 > fRec7[1]) ? fRec7[1] + fSlow36 * fTemp15 : fRec7[1] + (1.0 - std::exp(-(fSlow34 / (0.02225 + 0.97775 * fRec9[1])))) * fTemp15);
			fRec7[0] = fTemp16;
			double fTemp17 = fTemp16 - fRec10[1];
			fRec10[0] = ((fTemp16 > fRec10[1]) ? fRec10[1] + fConst17 * fTemp17 : fRec10[1] + fConst16 * fTemp17);
			double fTemp18 = fTemp16 - fRec11[1];
			fRec11[0] = ((fTemp16 > fRec11[1]) ? fRec11[1] + fConst19 * fTemp18 : fRec11[1] + fConst18 * fTemp18);
			double fTemp19 = std::log10(std::max<double>(1.0 + std::max<double>(0.0, fSlow8 * fRec7[0] + fSlow7 * (0.04722 * fRec10[0] + 0.1975 * fRec11[0])), 1e-12));
			double fTemp20 = fTemp1 * std::pow(1e+01, -fTemp19);
			fVec2[0] = fSlow38;
			fRec12[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec2[1] - fSlow38) + fRec12[1]);
			double fTemp21 = fTemp20 * (1.0 + 35.0751873952568 * fTemp20 * (0.0074 - 0.0114 * fTemp19)) * (fSlow38 + fRec12[0]);
			double fTemp22 = fTemp21 * (152.96514773326385 + 7.01950092631777 * fTemp21);
			double fTemp23 = fTemp22 / std::pow(1.0 + Faust1176LN_faustpower6_f(0.04575172883320045 * std::fabs(fTemp22)), 0.16666666666666666);
			double fTemp24 = fRec4[1] + fConst12 * fTemp23;
			double fTemp25 = Faust1176LN_faustpower4_f(4.545454545454546 * fTemp24);
			double fTemp26 = 1.0 + 5.0 * fTemp25;
			double fTemp27 = (fRec4[1] + fConst12 * (fTemp23 - 12.566370614359172 * (fTemp24 + fTemp24 * (fTemp25 - fTemp26) + fRec5[1]))) / (1.0 + fConst20 * fTemp26);
			fRec4[0] = fTemp27;
			double fTemp28 = fTemp27 - fRec4[1];
			fRec5[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec5[1] + 0.08 * fTemp28 * (1.0 - 90.9090909090909 * fRec5[1] * static_cast<double>((fTemp28 > 0.0) - (fTemp28 < 0.0)))));
			double fTemp29 = fConst0 * fTemp28;
			double fTemp30 = fTemp29 - (fRec13[1] + 0.7849959999999999 * (fConst22 * fRec13[1] + fRec14[1]));
			double fTemp31 = fRec13[1] + fConst21 * fTemp30;
			fRec13[0] = 2.0 * fTemp31 - fRec13[1];
			fRec14[0] = 2.0 * (fRec14[1] + fConst22 * fTemp31) - fRec14[1];
			double fTemp32 = fRec2[1] + fConst9 * (fConst11 * fTemp30 - (fRec2[1] + 0.35999999999999993 * (fConst23 * fRec2[1] + fRec3[1])));
			fRec2[0] = 2.0 * fTemp32 - fRec2[1];
			double fTemp33 = fRec3[1] + fConst23 * fTemp32;
			fRec3[0] = 2.0 * fTemp33 - fRec3[1];
			double fTemp34 = 0.35999999999999993 * fTemp33 - (fRec15[1] + 0.0048080933387088165 * (fConst25 * fRec15[1] + fRec16[1]));
			double fTemp35 = fRec15[1] + fConst24 * fTemp34;
			fRec15[0] = 2.0 * fTemp35 - fRec15[1];
			double fTemp36 = fRec16[1] + fConst25 * fTemp35;
			fRec16[0] = 2.0 * fTemp36 - fRec16[1];
			double fTemp37 = fTemp29 - (fRec19[1] + 0.08999999999999998 * (fConst33 * fRec19[1] + fRec20[1]));
			double fTemp38 = fRec19[1] + fConst32 * fTemp37;
			fRec19[0] = 2.0 * fTemp38 - fRec19[1];
			fRec20[0] = 2.0 * (fRec20[1] + fConst33 * fTemp38) - fRec20[1];
			double fTemp39 = fRec17[1] + fConst29 * (fConst31 * fTemp37 - (fRec17[1] + 0.34928099999999995 * (fConst34 * fRec17[1] + fRec18[1])));
			fRec17[0] = 2.0 * fTemp39 - fRec17[1];
			double fTemp40 = fRec18[1] + fConst34 * fTemp39;
			fRec18[0] = 2.0 * fTemp40 - fRec18[1];
			double fTemp41 = 0.34928099999999995 * fTemp40 - (fRec21[1] + 0.011204693988178074 * (fConst36 * fRec21[1] + fRec22[1]));
			double fTemp42 = fRec21[1] + fConst35 * fTemp41;
			fRec21[0] = 2.0 * fTemp42 - fRec21[1];
			double fTemp43 = fRec22[1] + fConst36 * fTemp42;
			fRec22[0] = 2.0 * fTemp43 - fRec22[1];
			double fTemp44 = fConst5 * ((iConst4) ? fConst27 * fTemp41 + 1.1204693988178072 * fTemp42 + 0.011204693988178074 * fTemp43 : fConst7 * fTemp34 + 1.3626991969948692 * fTemp35 + 0.0048080933387088165 * fTemp36) - fRec23[1];
			fRec23[0] = fRec23[1] + fConst37 * fTemp44;
			iVec3[0] = iSlow40;
			fRec24[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec3[1], iSlow40))) + fRec24[1]);
			double fTemp45 = fConst3 * fTemp44 * (fSlow42 - fRec24[0]) + fTemp0 * (fSlow41 + fRec24[0]);
			double fTemp46 = std::fabs(fTemp45);
			int iTemp47 = (fTemp46 >= fRec1[1]) | (iRec0[1] >= iConst38);
			iRec0[0] = ((iTemp47) ? 0 : faust_wrap_add(1, iRec0[1]));
			fRec1[0] = ((iTemp47) ? fTemp46 : fRec1[1]);
			fHbargraph0 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec1[0]))));
			double fTemp48 = std::fabs(13.790896225594198 * ((iSlow40) ? fTemp0 : fConst3 * fTemp44));
			fVec4[0] = fTemp48;
			fRec25[0] = fConst39 * (fRec25[1] + std::min<double>(1.7976931348623157e+308, fVec4[1] - fTemp48));
			fHbargraph1 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp48 + fRec25[0]), 1e-12)));
			fHbargraph2 = static_cast<FAUSTFLOAT>(fSlow43 * fTemp19);
			output0[i0] = static_cast<FAUSTFLOAT>(fTemp45);
			double fTemp49 = std::pow(1e+01, 0.05 * ((iSlow9) ? fTemp12 : fTemp11));
			double fTemp50 = -1.0 + fTemp49;
			fRec33[0] = ((fTemp50 > 0.12) ? fRec33[1] + fConst47 * (1.0 - fRec33[1]) : fConst46 * fRec33[1]);
			double fTemp51 = -1.0 - fRec32[1] + fTemp49;
			double fTemp52 = ((fTemp50 > fRec32[1]) ? fRec32[1] + fSlow49 * fTemp51 : fRec32[1] + (1.0 - std::exp(-(fSlow47 / (0.02284 + 0.97716 * fRec33[1])))) * fTemp51);
			fRec32[0] = fTemp52;
			double fTemp53 = fTemp52 - fRec34[1];
			fRec34[0] = ((fTemp52 > fRec34[1]) ? fRec34[1] + fConst49 * fTemp53 : fRec34[1] + fConst48 * fTemp53);
			double fTemp54 = fTemp52 - fRec35[1];
			fRec35[0] = ((fTemp52 > fRec35[1]) ? fRec35[1] + fConst51 * fTemp54 : fRec35[1] + fConst50 * fTemp54);
			double fTemp55 = std::log10(std::max<double>(1.0 + std::max<double>(0.0, fSlow45 * fRec32[0] + fSlow44 * (0.02467 * fRec34[0] + 0.2364 * fRec35[0])), 1e-12));
			double fTemp56 = fTemp7 * std::pow(1e+01, -fTemp55);
			double fTemp57 = fTemp56 - fRec36[1];
			fRec36[0] = fRec36[1] + fConst54 * fTemp57;
			fVec5[0] = fSlow51;
			fRec37[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, fVec5[1] - fSlow51) + fRec37[1]);
			double fTemp58 = (fTemp56 * (1.0 + 35.0751873952568 * fTemp56 * (0.009 * std::exp(-1.6666666666666667 * fTemp55) + 0.098 * fTemp55 * std::exp(-3.3333333333333335 * fTemp55))) - 18.45403156218572 * Faust1176LN_faustpower3_f(fRec36[1] + fConst53 * fTemp57)) * (fSlow51 + fRec37[0]);
			double fTemp59 = fTemp58 * (130.1944557550269 + 5.085178892804296 * fTemp58);
			double fTemp60 = fTemp59 / std::pow(1.0 + Faust1176LN_faustpower6_f(0.04575172883320045 * std::fabs(fTemp59)), 0.16666666666666666);
			double fTemp61 = fRec30[1] + fConst12 * fTemp60;
			double fTemp62 = Faust1176LN_faustpower4_f(4.545454545454546 * fTemp61);
			double fTemp63 = 1.0 + 5.0 * fTemp62;
			double fTemp64 = (fRec30[1] + fConst12 * (fTemp60 - 12.566370614359172 * (fTemp61 + fTemp61 * (fTemp62 - fTemp63) + fRec31[1]))) / (1.0 + fConst20 * fTemp63);
			fRec30[0] = fTemp64;
			double fTemp65 = fTemp64 - fRec30[1];
			fRec31[0] = std::max<double>(-0.011000000000000001, std::min<double>(0.011000000000000001, fRec31[1] + 0.08 * fTemp65 * (1.0 - 90.9090909090909 * fRec31[1] * static_cast<double>((fTemp65 > 0.0) - (fTemp65 < 0.0)))));
			double fTemp66 = fConst0 * fTemp65;
			double fTemp67 = fTemp66 + fConst55 * fRec38[1] - fRec39[1];
			double fTemp68 = fRec38[1] + fConst56 * fTemp67;
			fRec38[0] = 2.0 * fTemp68 - fRec38[1];
			fRec39[0] = 2.0 * (fRec39[1] + fConst44 * fTemp68) - fRec39[1];
			double fTemp69 = fRec28[1] + fConst43 * (fConst45 * fTemp67 - (fRec28[1] + 0.27920656 * (fConst57 * fRec28[1] + fRec29[1])));
			fRec28[0] = 2.0 * fTemp69 - fRec28[1];
			double fTemp70 = fRec29[1] + fConst57 * fTemp69;
			fRec29[0] = 2.0 * fTemp70 - fRec29[1];
			double fTemp71 = 0.27920656 * fTemp70 - (fRec40[1] + 0.0034343140664449792 * (fConst59 * fRec40[1] + fRec41[1]));
			double fTemp72 = fRec40[1] + fConst58 * fTemp71;
			fRec40[0] = 2.0 * fTemp72 - fRec40[1];
			double fTemp73 = fRec41[1] + fConst59 * fTemp72;
			fRec41[0] = 2.0 * fTemp73 - fRec41[1];
			double fTemp74 = fTemp66 - (fRec44[1] + 0.08999999999999998 * (fConst67 * fRec44[1] + fRec45[1]));
			double fTemp75 = fRec44[1] + fConst66 * fTemp74;
			fRec44[0] = 2.0 * fTemp75 - fRec44[1];
			fRec45[0] = 2.0 * (fRec45[1] + fConst67 * fTemp75) - fRec45[1];
			double fTemp76 = fRec42[1] + fConst63 * (fConst65 * fTemp74 - (fRec42[1] + 0.18507204 * (fConst68 * fRec42[1] + fRec43[1])));
			fRec42[0] = 2.0 * fTemp76 - fRec42[1];
			double fTemp77 = fRec43[1] + fConst68 * fTemp76;
			fRec43[0] = 2.0 * fTemp77 - fRec43[1];
			double fTemp78 = 0.18507204 * fTemp77 - (fRec46[1] + 0.010219508283125624 * (fConst70 * fRec46[1] + fRec47[1]));
			double fTemp79 = fRec46[1] + fConst69 * fTemp78;
			fRec46[0] = 2.0 * fTemp79 - fRec46[1];
			double fTemp80 = fRec47[1] + fConst70 * fTemp79;
			fRec47[0] = 2.0 * fTemp80 - fRec47[1];
			double fTemp81 = fConst40 * ((iConst4) ? fConst61 * fTemp78 + 1.0219508283125622 * fTemp79 + 0.010219508283125624 * fTemp80 : fConst42 * fTemp71 + 1.3737256265779914 * fTemp72 + 0.0034343140664449792 * fTemp73) - fRec48[1];
			fRec48[0] = fRec48[1] + fConst37 * fTemp81;
			iVec6[0] = iSlow53;
			fRec49[0] = fConst13 * (std::min<double>(1.7976931348623157e+308, static_cast<double>(faust_wrap_sub(iVec6[1], iSlow53))) + fRec49[1]);
			double fTemp82 = fConst3 * fTemp81 * (fSlow55 - fRec49[0]) + fTemp6 * (fSlow54 + fRec49[0]);
			double fTemp83 = std::fabs(fTemp82);
			int iTemp84 = (fTemp83 >= fRec27[1]) | (iRec26[1] >= iConst38);
			iRec26[0] = ((iTemp84) ? 0 : faust_wrap_add(1, iRec26[1]));
			fRec27[0] = ((iTemp84) ? fTemp83 : fRec27[1]);
			fHbargraph3 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(2.2250738585072014e-308, std::max<double>(1e-06, fRec27[0]))));
			double fTemp85 = std::fabs(13.790896225594198 * ((iSlow53) ? fTemp6 : fConst3 * fTemp81));
			fVec7[0] = fTemp85;
			fRec50[0] = fConst39 * (fRec50[1] + std::min<double>(1.7976931348623157e+308, fVec7[1] - fTemp85));
			fHbargraph4 = static_cast<FAUSTFLOAT>(2e+01 * std::log10(std::max<double>(1.4339013684482314 * (fTemp85 + fRec50[0]), 1e-12)));
			fHbargraph5 = static_cast<FAUSTFLOAT>(fSlow56 * fTemp55);
			output1[i0] = static_cast<FAUSTFLOAT>(fTemp82);
			fVec0[1] = fVec0[0];
			fRec6[1] = fRec6[0];
			fVec1[1] = fVec1[0];
			fRec8[1] = fRec8[0];
			fRec9[1] = fRec9[0];
			fRec7[1] = fRec7[0];
			fRec10[1] = fRec10[0];
			fRec11[1] = fRec11[0];
			fVec2[1] = fVec2[0];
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
			iVec3[1] = iVec3[0];
			fRec24[1] = fRec24[0];
			iRec0[1] = iRec0[0];
			fRec1[1] = fRec1[0];
			fVec4[1] = fVec4[0];
			fRec25[1] = fRec25[0];
			fRec33[1] = fRec33[0];
			fRec32[1] = fRec32[0];
			fRec34[1] = fRec34[0];
			fRec35[1] = fRec35[0];
			fRec36[1] = fRec36[0];
			fVec5[1] = fVec5[0];
			fRec37[1] = fRec37[0];
			fRec30[1] = fRec30[0];
			fRec31[1] = fRec31[0];
			fRec38[1] = fRec38[0];
			fRec39[1] = fRec39[0];
			fRec28[1] = fRec28[0];
			fRec29[1] = fRec29[0];
			fRec40[1] = fRec40[0];
			fRec41[1] = fRec41[0];
			fRec44[1] = fRec44[0];
			fRec45[1] = fRec45[0];
			fRec42[1] = fRec42[0];
			fRec43[1] = fRec43[0];
			fRec46[1] = fRec46[0];
			fRec47[1] = fRec47[0];
			fRec48[1] = fRec48[0];
			iVec6[1] = iVec6[0];
			fRec49[1] = fRec49[0];
			iRec26[1] = iRec26[0];
			fRec27[1] = fRec27[0];
			fVec7[1] = fVec7[0];
			fRec50[1] = fRec50[0];
		}
	}

};

#endif
