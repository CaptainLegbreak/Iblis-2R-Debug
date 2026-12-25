// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14501EC90;
struct Object_14501EC90_1;
struct Object_14501EC90
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};
struct Object_14501EC90_1
{
    void* _unk0x00[5];
};

void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void* sub_0000000144FF22B0(void*, void*, void*);   // 0x0000000144FF22B0
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870

// 0x000000014501EC90
void* sub_000000014501EC90(Object_14501EC90* pArg1, void* pArg2)
{
    if (!pArg1->n30)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_executing == false)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\shared_sdk\\include\\SharedSdk\\event_wrapper.h", 176);
        sub_0000000144FEBC80();
    }
    void* pLocal1 = &pArg1->n10;
    Object_14501EC90_1 tLocal2;
    return sub_0000000144FF22B0(pLocal1, &tLocal2, &pArg2);
}
