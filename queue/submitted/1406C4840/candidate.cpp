// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406C4840;
struct Object_1406C4840_1;
#pragma pack(push, 1)
struct Object_1406C4840_1
{
    char _unk0x00[0x52];
    int n52;                                // 0x52
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406C4840
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x13];
    Object_1406C4840_1* p14;                // 0x14
};
#pragma pack(pop)

bool sub_000000014060C5D0(void*);   // 0x000000014060C5D0
void sub_00000001406C5EA0(void*);   // 0x00000001406C5EA0
void sub_00000001415663A0(void*);   // 0x00000001415663A0
int sub_00000001415682E0(void*);   // 0x00000001415682E0

// 0x00000001406C4840
void sub_00000001406C4840(Object_1406C4840* pArg1)
{
    Object_1406C4840* pLocal1 = pArg1;
    if (sub_000000014060C5D0(&pLocal1->n00))
    {
        if (pLocal1->p14)
        {
            int nLocal2 = sub_00000001415682E0(&pLocal1->n00);
            pLocal1->p14->n52 = nLocal2;
        }
        sub_00000001415663A0(&pLocal1->n00);
    }
    sub_00000001406C5EA0(pLocal1);
}
