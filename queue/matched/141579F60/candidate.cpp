// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141579F60;
struct Object_141579F60_1;
struct Object_141579F60_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_141579F60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x50];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014157A1B0(void*, int, void*, void*);   // 0x000000014157A1B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014157CA50(void*);   // 0x000000014157CA50
void* sub_000000014157CA90(void*);   // 0x000000014157CA90
void* sub_000000014157D7A0(void*);   // 0x000000014157D7A0
void* sub_000000014157D800(void*);   // 0x000000014157D800
void* sub_000000014157FAD0(void*);   // 0x000000014157FAD0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
float sub_000000014295CFD0(int);   // 0x000000014295CFD0
void* sub_000000014298EBD0();   // 0x000000014298EBD0
float sub_0000000142995E90(int, float);   // 0x0000000142995E90
void sub_0000000142996030(int);   // 0x0000000142996030
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650
void sub_00000001429A54E0(int, unsigned char);   // 0x00000001429A54E0
void sub_00000001429A5570();   // 0x00000001429A5570

// 0x0000000141579F60
void sub_0000000141579F60(Object_141579F60_1* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014295CBA0(sub_0000000140382210(sub_000000014157FAD0(pArg2)), nullptr, 1);
    int nLocal1 = 0;
    void* pLocal2 = pArg2;
    Object_141579F60* pLocal3 = (Object_141579F60*)sub_000000014157CA90(pLocal2);
    for (Object_141579F60* pLocal4 = (Object_141579F60*)sub_000000014157D800(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_141579F60* pLocal5 = pLocal3;
        sub_00000001429A54E0(4, 1);
        sub_0000000142995E90(0, *(float*)sub_000000014298EBD0() * 0.5f);
        void* pLocal6;
        void* pLocal7 = sub_00000001403D4670((Object_1403D4670*)(&pLocal6), sub_000000014295CFD0(-1), 0.0f);
        void* pLocal8 = pLocal5->p00;
        sub_000000014294EC40(pLocal8, pLocal7);
        sub_00000001429A5570();
        sub_0000000142996030(1);
        if (sub_0000000142999650(0))
            sub_0000000142997730((void*)"%s", pLocal5->p08);
        sub_000000014295CC70();
        ++nLocal1;
    }
    void* pLocal9 = &pArg1->nA0;
    void** pLocal10 = (void**)sub_000000014157CA50(pLocal9);
    for (void** pLocal11 = (void**)sub_000000014157D7A0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        void* pLocal12 = *pLocal10;
        sub_000000014157A1B0(pLocal12, 1, pArg2, pArg3);
    }
    sub_000000014295CBA0(1, nullptr, 1);
}
