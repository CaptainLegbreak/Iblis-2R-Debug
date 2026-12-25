// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B37010;
struct Object_144B37010
{
    char _unk0x00[0x8];
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};

void* sub_00000001403BE340(void*, void*);   // 0x00000001403BE340
int sub_0000000144B16C00(void*);   // 0x0000000144B16C00
bool sub_0000000144B16C60(void*);   // 0x0000000144B16C60
bool sub_0000000144B16E90(void*);   // 0x0000000144B16E90
int sub_0000000144B17000(void*);   // 0x0000000144B17000

// 0x0000000144B37010
void sub_0000000144B37010(void* pArg1, Object_144B37010* pArg2, unsigned char nArg3, void* pArg4)
{
    if (sub_0000000144B16E90(pArg4))
        pArg2->f08 = (float)(unsigned int)sub_0000000144B17000(pArg4);
    if (sub_0000000144B16C60(pArg4))
    {
        float fLocal1;
        if (nArg3)
            fLocal1 = (float)(unsigned int)sub_0000000144B16C00(pArg4);
        else
        {
            float fLocal2 = (float)(unsigned int)sub_0000000144B16C00(pArg4);
            fLocal1 = *(float*)sub_00000001403BE340(&pArg2->f0C, &fLocal2);
        }
        pArg2->f0C = fLocal1;
    }
}
