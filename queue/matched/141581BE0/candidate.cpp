// iblis: std:c++17
struct StringView
{
    StringView(const StringView&);   // 0x0000000140384120
    const char* p;
    unsigned long long n;
};
bool operator==(StringView, const char*);   // 0x0000000140F4CCF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct DspParameters;
struct DspParameter;
void LoadParameter(DspParameter&, DspParameters&, const char*);   // 0x0000000141586060
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct DspParameter
{
    void* a[7];
};
struct LowPassDsp
{
    void* _unk00[4];
    DspParameter cutoff;
    DspParameter resonance;
};
struct LowPassHandle
{
    LowPassHandle();   // 0x0000000141588570
    ~LowPassHandle();   // 0x0000000141588EF0
    bool IsValid() const;   // 0x00000001415897C0
    LowPassDsp* operator->() const;   // 0x00000001415898E0
    void* a[2];
};
struct HighPassDsp
{
    void* _unk00[4];
    DspParameter cutoff;
    DspParameter resonance;
};
struct HighPassHandle
{
    HighPassHandle();   // 0x00000001415884C0
    ~HighPassHandle();   // 0x0000000141588EB0
    bool IsValid() const;   // 0x0000000141589780
    HighPassDsp* operator->() const;   // 0x00000001415898C0
    void* a[2];
};
struct FlangeDsp
{
    void* _unk00[4];
    DspParameter drymix;
    DspParameter wetmix;
    DspParameter depth;
    DspParameter rate;
};
struct FlangeHandle
{
    FlangeHandle();   // 0x0000000141588410
    ~FlangeHandle();   // 0x0000000141588E70
    bool IsValid() const;   // 0x0000000141589740
    FlangeDsp* operator->() const;   // 0x00000001415898A0
    void* a[2];
};
struct NormalizeDsp
{
    void* _unk00[4];
    DspParameter fadetime;
    DspParameter threshold;
    DspParameter maxamp;
};
struct NormalizeHandle
{
    NormalizeHandle();   // 0x0000000141588620
    ~NormalizeHandle();   // 0x0000000141588F30
    bool IsValid() const;   // 0x0000000141589800
    NormalizeDsp* operator->() const;   // 0x0000000141589900
    void* a[2];
};
struct ParamEqDsp
{
    void* _unk00[4];
    DspParameter center;
    DspParameter bandwidth;
    DspParameter gain;
};
struct ParamEqHandle
{
    ParamEqHandle();   // 0x00000001415886D0
    ~ParamEqHandle();   // 0x0000000141588F70
    bool IsValid() const;   // 0x0000000141589840
    ParamEqDsp* operator->() const;   // 0x0000000141589920
    void* a[2];
};
struct CompressorDsp
{
    void* _unk00[4];
    DspParameter threshold;
    DspParameter attack;
    DspParameter release;
    DspParameter gainmakeup;
};
struct CompressorHandle
{
    CompressorHandle();   // 0x0000000141588360
    ~CompressorHandle();   // 0x0000000141588E30
    bool IsValid() const;   // 0x0000000141589700
    CompressorDsp* operator->() const;   // 0x0000000141589880
    void* a[2];
};
struct SoundSystem
{
    bool CreateLowPass(LowPassHandle&);   // 0x0000000141585710
    bool CreateHighPass(HighPassHandle&);   // 0x0000000141585660
    bool CreateFlange(FlangeHandle&);   // 0x00000001415855B0
    bool CreateNormalize(NormalizeHandle&);   // 0x00000001415857B0
    bool CreateParamEq(ParamEqHandle&);   // 0x0000000141585860
    bool CreateCompressor(CompressorHandle&);   // 0x0000000141585500
};
struct SoundEngine
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual SoundSystem* GetSystem();
};
struct SoundEngineHandle
{
    ~SoundEngineHandle();   // 0x0000000141560B90
    SoundEngine* operator->() const;   // 0x00000001415610E0
    void* a[4];
};
SoundEngineHandle GetSoundEngine();   // 0x000000014155D350
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
struct DspHandle
{
    DspHandle(const LowPassHandle&, void* = 0);   // 0x0000000141583E70
    DspHandle(const HighPassHandle&, void* = 0);   // 0x0000000141583E00
    DspHandle(const FlangeHandle&, void* = 0);   // 0x0000000141583D90
    DspHandle(const NormalizeHandle&, void* = 0);   // 0x0000000141583EE0
    DspHandle(const ParamEqHandle&, void* = 0);   // 0x0000000141583F50
    DspHandle(const CompressorHandle&, void* = 0);   // 0x0000000141583D20
    DspHandle(decltype(nullptr));   // 0x00000001415881E0
    ~DspHandle();
    void* a[2];
};

// 0x0000000141581BE0
DspHandle CreateDsp(const StringView& name, DspParameters& parameters)
{
    if (name == "lowpass")
    {
        LowPassHandle dsp;
        if (!GetSoundEngine()->GetSystem()->CreateLowPass(dsp) || !dsp.IsValid())
            return nullptr;
        LoadParameter(dsp->cutoff, parameters, "cutoff");
        LoadParameter(dsp->resonance, parameters, "resonance");
        return dsp;
    }
    else if (name == "highpass")
    {
        HighPassHandle dsp;
        if (!GetSoundEngine()->GetSystem()->CreateHighPass(dsp) || !dsp.IsValid())
            return nullptr;
        LoadParameter(dsp->cutoff, parameters, "cutoff");
        LoadParameter(dsp->resonance, parameters, "resonance");
        return dsp;
    }
    else if (name == "flange")
    {
        FlangeHandle dsp;
        if (!GetSoundEngine()->GetSystem()->CreateFlange(dsp) || !dsp.IsValid())
            return nullptr;
        LoadParameter(dsp->drymix, parameters, "drymix");
        LoadParameter(dsp->wetmix, parameters, "wetmix");
        LoadParameter(dsp->depth, parameters, "depth");
        LoadParameter(dsp->rate, parameters, "rate");
        return dsp;
    }
    else if (name == "normalize")
    {
        NormalizeHandle dsp;
        if (!GetSoundEngine()->GetSystem()->CreateNormalize(dsp) || !dsp.IsValid())
            return nullptr;
        LoadParameter(dsp->fadetime, parameters, "fadetime");
        LoadParameter(dsp->threshold, parameters, "threshold");
        LoadParameter(dsp->maxamp, parameters, "maxamp");
        return dsp;
    }
    else if (name == "parameq" || name == "eq")
    {
        ParamEqHandle dsp;
        if (!GetSoundEngine()->GetSystem()->CreateParamEq(dsp) || !dsp.IsValid())
            return nullptr;
        LoadParameter(dsp->center, parameters, "center");
        LoadParameter(dsp->bandwidth, parameters, "bandwidth");
        LoadParameter(dsp->gain, parameters, "gain");
        return dsp;
    }
    else if (name == "compressor")
    {
        CompressorHandle dsp;
        if (!GetSoundEngine()->GetSystem()->CreateCompressor(dsp) || !dsp.IsValid())
            return nullptr;
        LoadParameter(dsp->threshold, parameters, "threshold");
        LoadParameter(dsp->attack, parameters, "attack");
        LoadParameter(dsp->release, parameters, "release");
        LoadParameter(dsp->gainmakeup, parameters, "gainmakeup");
        return dsp;
    }
    return nullptr;
}
