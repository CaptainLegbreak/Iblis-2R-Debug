// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14398AA20;
struct Object_14398AA20_1;
struct Object_14398AA20_2;
struct Object_14398AA20_2
{
    char _unk0x00[0x20];
};
struct Object_14398AA20_1
{
    char _unk0x00[0x20];
};
struct Object_14398AA20
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014398F630(void*, void*);   // 0x000000014398F630
void sub_000000014398FBF0(void*, void*, void*, void*);   // 0x000000014398FBF0
void sub_000000014398FF60(void*, void*, void*);   // 0x000000014398FF60
void* sub_00000001439904A0(void*);   // 0x00000001439904A0
void* sub_0000000143991840(void*, void*, void*, unsigned char);   // 0x0000000143991840
void* sub_0000000143991D70(void*, void*, void*, void*);   // 0x0000000143991D70
void sub_0000000143991EC0();   // 0x0000000143991EC0
void* sub_00000001439920A0(void*, void*);   // 0x00000001439920A0
void sub_0000000143992470(void*, void*, void*);   // 0x0000000143992470
void* sub_0000000143992B20(void*);   // 0x0000000143992B20

// 0x000000014398AA20
void sub_000000014398AA20(Object_14398AA20* pArg1, long long nArg2, unsigned char* pArg3)
{
    if ((unsigned long long)nArg2 > (unsigned long long)sub_0000000143992B20(pArg1))
        sub_0000000143991EC0();
    Object_14398AA20* pLocal1 = pArg1;
    Object_14398AA20_1** pLocal2 = (Object_14398AA20_1**)(&pLocal1->n08);
    Object_14398AA20_1** pLocal3 = (Object_14398AA20_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_000000014398F630(pArg1, (void*)nArg2);
    Object_14398AA20_2* pLocal6 = (Object_14398AA20_2*)sub_00000001439920A0(sub_00000001439904A0(pArg1), pLocal5);
    Object_14398AA20_2* pLocal7 = &pLocal6[nLocal4];
    Object_14398AA20_2* pLocal8 = pLocal7;
    if (0 != 1)
    {
        pLocal8 = (Object_14398AA20_2*)sub_0000000143991840(pArg1, pLocal7, (void*)(nArg2 - nLocal4), *pArg3);
        sub_0000000143991D70(pArg1, *pLocal2, *pLocal3, pLocal6);
    }
    else if (0)
    {
        sub_000000014398FF60(pArg1, pLocal7, pLocal8);
        sub_0000000143992470(sub_00000001439904A0(pArg1), pLocal6, pLocal5);
    }
    sub_000000014398FBF0(pArg1, pLocal6, (void*)nArg2, pLocal5);
}
