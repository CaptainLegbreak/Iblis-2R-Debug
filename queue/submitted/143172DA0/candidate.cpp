// iblis: std:c++17
struct Ref_1414C1D70
{
    Ref_1414C1D70(const Ref_1414C1D70&);   // 0x00000001414C1D70
    ~Ref_1414C1D70();   // 0x00000001414C4120
    void* p00;
};
struct Object_143172DA0
{
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual Ref_1414C1D70 vf23(const Ref_1414C1D70&, void*, void*);
    Ref_1414C1D70 sub_0000000143172DA0(const Ref_1414C1D70&, bool);
};
// 0x0000000143172DA0
Ref_1414C1D70 Object_143172DA0::sub_0000000143172DA0(const Ref_1414C1D70& tSource, bool bShare)
{
    return bShare ? tSource : vf23(tSource, nullptr, nullptr);
}
