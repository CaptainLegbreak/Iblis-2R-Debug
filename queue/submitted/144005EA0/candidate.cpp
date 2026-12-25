// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14169F850;
struct Object_144005EA0;
struct Object_144005EA0_1;
struct Object_144005EA0_1
{
    char _unk0x00[0x28];
};
struct Object_144005EA0
{
    char _unk0x00[0x27D0];
    Object_144005EA0_1 at27D0[1];           // 0x27D0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
bool sub_0000000140F63800(void*, void*, void*);   // 0x0000000140F63800
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
bool sub_000000014400D320();   // 0x000000014400D320

// 0x0000000144005EA0
bool sub_0000000144005EA0(Object_144005EA0* pArg1)
{
    Object_14169F850* pLocal1 = (Object_14169F850*)sub_000000014169D6C0(pArg1, (void*)"GameVersionDropdown");
    if (!pLocal1)
        return sub_000000014400D320();
    Buffer tLocal2;
    sub_000000014169F850(pLocal1, &tLocal2);
    Buffer* pLocal3 = &tLocal2;
    unsigned char nLocal4 = sub_000000014400D320();
    for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
    {
        if (sub_000000014034CF20(&pArg1->at27D0[nLocal5], pLocal3))
            nLocal4 = (unsigned char)(nLocal5 + 1);
    }
    unsigned char nLocal6 = 3;
    unsigned char nLocal7 = 1;
    if (!sub_0000000140F63800(&nLocal4, &nLocal7, &nLocal6))
        nLocal4 = sub_000000014400D320();
    unsigned char nLocal8 = nLocal4;
    FreeBuffer(tLocal2);
    return *(bool*)&nLocal8;
}
