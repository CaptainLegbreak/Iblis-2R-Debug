// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143561EB0_1;
struct Object_143561EB0_2;
struct Object_1435963D0;
struct Object_1435963D0_1;
struct Object_1435963D0_1
{
    virtual void Slot0();
    virtual void Slot1(void*, int);
};
struct Object_1435963D0
{
    char _unk0x00[0x28];
};
struct Object_143561EB0_2
{
    char _unk0x00[0x20];
    Object_143561EB0_1* p20;                // 0x20
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    Object_1435963D0_1* p40;                // 0x40
    void* p48;                              // 0x48
    int n50;                                // 0x50
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_0000000143561EB0(Object_143561EB0_1*, Object_143561EB0_2*, int);   // 0x0000000143561EB0
bool sub_0000000143563050(void*);   // 0x0000000143563050
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435963D0
void sub_00000001435963D0(Object_143561EB0_2* pArg1, int nArg2)
{
    if (!sub_0000000143563050(&nArg2))
    {
        Object_1435963D0 tLocal1;
        sub_000000014355BE40(&tLocal1, &pArg1->n28);
        if (0 != 1)
            LogWrite((char const*)"tact", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\download\\cdn_download_request.cpp", 44, (char const*)"Download request for %s(%llu, %u) failed with HTTP code %d", &tLocal1, pArg1->p48, pArg1->n50, nArg2);
    }
    if (pArg1->p20)
        sub_0000000143561EB0(pArg1->p20, pArg1, nArg2);
    if (pArg1->p40)
        pArg1->p40->Slot1(pArg1, nArg2);
}
