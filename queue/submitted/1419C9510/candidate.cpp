// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C9510;
struct Object_1419C9510_1;
struct Object_1419C9510_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
};
struct Object_1419C9510
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

extern Object_1419C9510_1 g_0000000146013520;   // 0x0000000146013520
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0

// 0x00000001419C9510
bool sub_00000001419C9510(void* pArg1, void* pArg2, Object_1419C9510_1* pArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000141037060(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg1, &pLocal2)))
    {
        void* pLocal3 = &((Object_1419C9510*)sub_00000001403574B0(&pLocal1))->n10;
        sub_000000014052CEF0(pLocal3, (void*)"x", (float*)(&pArg3->n00), 0);
        sub_000000014052CEF0(pLocal3, (void*)"y", (float*)(&pArg3->n04), 0);
        sub_000000014052CEF0(pLocal3, (void*)"z", (float*)(&pArg3->n08), 0);
        sub_000000014052CEF0(pLocal3, (void*)"w", (float*)(&pArg3->n0C), 0);
        bool bLocal4 = true;
        sub_0000000141035170(pArg1);
        return bLocal4;
    }
    if (nArg4 == 0)
        *pArg3 = g_0000000146013520;
    bool bLocal5 = false;
    sub_0000000141035170(pArg1);
    return bLocal5;
}
