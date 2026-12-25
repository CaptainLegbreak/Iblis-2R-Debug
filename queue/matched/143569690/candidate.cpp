// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143569690;
struct Object_143569690_1;
struct Object_143569690_2;
struct Object_143569690_3;
struct Object_143569690
{
    Object_143569690_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                  // 0x24
};
struct Object_143569690_1
{
    int n00;                            // 0x00
};
struct Object_143569690_2
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Object_143569690_3
{
    long long _unk0x00[5];
};
struct Interface_143569690
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual bool vf16(void*, unsigned long long, int);
};

void* sub_0000000140344000(void*, void*);   // 0x0000000140344000
void* tactResultString(unsigned char);   // 0x0000000143533950
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143569690
void sub_0000000143569690(Object_143569690* pArg1, unsigned int nArg2)
{
    int nLocal1 = pArg1->n18 - nArg2;
    int nLocal2 = ((Object_143569690_1*)sub_0000000140344000(&pArg1->n24, &nLocal1))->n00;
    E8 nLocal3 = (E8)(unsigned char)((Interface_143569690*)pArg1->p00->p9F8)->vf16(&pArg1->n08, (unsigned long long)nArg2, nLocal2);
    if (nLocal3 != E8())
    {
        Object_143569690_3 tLocal4;
        sub_000000014355BE40(&tLocal4, &pArg1->n08);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 359, "Failed to remove patch manifest block of size %u at offset %u from container, using key: %s. Error (%u): %s", nLocal2, nArg2, &tLocal4, (unsigned char)nLocal3, tactResultString((unsigned char)nLocal3));
        }
    }
}
