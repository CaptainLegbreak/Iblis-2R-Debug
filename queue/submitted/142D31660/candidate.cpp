// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D31660;
struct Object_142D31660_1;
struct Object_142D31660_1
{
    char _unk0x00[0xC];
};
struct Object_142D31660
{
    char _unk0x00[0x10];
};

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_00000001411E0190(void*);   // 0x00000001411E0190
void* sub_000000014121BFE0(void*, void*);   // 0x000000014121BFE0
void* sub_0000000142D2E910(void*, void*);   // 0x0000000142D2E910
void* sub_0000000142D338C0(void*);   // 0x0000000142D338C0

// 0x0000000142D31660
bool sub_0000000142D31660(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D338C0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_00000001411E0190(pArg2))
    {
        Object_142D31660 tLocal2;
        Object_142D31660_1 tLocal3;
        tLocal3 = *(Object_142D31660_1*)sub_000000014121BFE0(pArg2, &tLocal2);
        int nLocal4 = 0x18A8;
        *(Object_142D31660_1*)sub_0000000142D2E910(&nLocal4, &pLocal1) = tLocal3;
        bool bLocal5 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal6;
}
