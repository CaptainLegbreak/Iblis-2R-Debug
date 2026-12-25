// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
enum tactResult : unsigned char;
struct Object_143569580;
struct Object_143569580_1;
struct Object_143569580_2;
struct Object_143569580
{
    char _unk0x00[0x9F8];
    void* p9F8;                         // 0x9F8
};
struct Object_143569580_1
{
    Object_143569580* p00;              // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143569580_2
{
    long long _unk0x00[5];
};
struct Interface_143569580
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
    virtual bool vf15(void*);
};

char const* tactResultString(tactResult);   // 0x0000000143533950
void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143569580
void sub_0000000143569580(Object_143569580_1* pArg1)
{
    E8 nLocal1 = (E8)(unsigned char)((Interface_143569580*)pArg1->p00->p9F8)->vf15(&pArg1->n08);
    if (nLocal1 != E8())
    {
        Object_143569580_2 tLocal2;
        sub_000000014355BE40(&tLocal2, &pArg1->n08);
        if (true)
        {
            LogWrite("tact", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\patch\\patch_manifest_binary_reader.cpp", 344, "Failed to remove patch manifest from container, using key: %s. Error (%u): %s", &tLocal2, (unsigned char)nLocal1, (void*)tactResultString((tactResult)(unsigned char)nLocal1));
        }
    }
}
