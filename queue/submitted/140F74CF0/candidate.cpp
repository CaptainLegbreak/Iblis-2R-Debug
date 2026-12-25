// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F74CF0;
struct Object_140FA2E40;
struct Object_140F74CF0
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x1F];
    unsigned char n140;                     // 0x140
    char _unk0x141[0xCAF];
    unsigned char anDF0[1];                 // 0xDF0
    char _unk0xDF1[0x2];
    unsigned char nDF3;                     // 0xDF3
};

void* sub_0000000140F53D60();   // 0x0000000140F53D60
void sub_0000000140F54270(int);   // 0x0000000140F54270
float sub_0000000140F761F0(void*, int);   // 0x0000000140F761F0
void* sub_0000000140F7D110(void*, void*);   // 0x0000000140F7D110
void sub_0000000140FA28E0(void*, int, void*, float);   // 0x0000000140FA28E0
void sub_0000000140FA2E20();   // 0x0000000140FA2E20
void sub_0000000140FA2E40(Object_140FA2E40*);   // 0x0000000140FA2E40

// 0x0000000140F74CF0
void sub_0000000140F74CF0(void* pArg1)
{
    Object_140FA2E40* pLocal1 = (Object_140FA2E40*)sub_0000000140F7D110(pArg1, (void*)"Player");
    if (pLocal1)
    {
        Object_140F74CF0* pLocal2 = (Object_140F74CF0*)sub_0000000140F53D60();
        if (pLocal2)
        {
            float fLocal3 = sub_0000000140F761F0(pArg1, pLocal2->n120);
            int nLocal4 = pLocal2->n120;
            sub_0000000140FA28E0(pLocal1, nLocal4, &pLocal2->n140, fLocal3);
        }
        else
            sub_0000000140FA28E0(pLocal1, 8, nullptr, 0.0f);
        sub_0000000140FA2E20();
        sub_0000000140FA2E40(pLocal1);
        int nLocal5 = pLocal2 ? pLocal2->anDF0[(unsigned long long)(unsigned int)pLocal2->nDF3] : 0;
        sub_0000000140F54270(nLocal5);
    }
}
