// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415E1140;
struct Object_1415E1140_1;
struct Object_1415E1140_1
{
    char _unk0x00[0x40];
};
struct Object_1415E1140
{
    char _unk0x00[0x40];
};

bool sub_00000001415E0C00(void*, void*, void*);   // 0x00000001415E0C00
void* sub_00000001415E1BC0(void*);   // 0x00000001415E1BC0
void* sub_00000001415E2A60(void*, void*);   // 0x00000001415E2A60
float sub_00000001415E2E90(void*);   // 0x00000001415E2E90
void* sub_00000001415E2FC0(void*, void*);   // 0x00000001415E2FC0

// 0x00000001415E1140
void sub_00000001415E1140(Object_1415E1140* pArg1, Object_1415E1140* pArg2, void* pArg3)
{
    Object_1415E1140* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_1415E1140* pLocal2 = pLocal1;
        Object_1415E1140_1 tLocal3;
        sub_00000001415E2A60(&tLocal3, sub_00000001415E1BC0(pLocal1));
        while (pLocal2 != pArg1 && sub_00000001415E0C00(pArg3, &tLocal3, (char*)pLocal2 - 64))
        {
            sub_00000001415E2FC0(pLocal2, sub_00000001415E1BC0((char*)pLocal2 - 64));
            --pLocal2;
        }
        sub_00000001415E2FC0(pLocal2, sub_00000001415E1BC0(&tLocal3));
        sub_00000001415E2E90(&tLocal3);
    }
}
