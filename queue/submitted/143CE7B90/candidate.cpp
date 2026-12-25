// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F6BB20_1;
struct Object_143CE7B90;
struct Object_143CE7B90_1;
struct Object_143CE7B90_1
{
    char _unk0x00[0x540];
};
struct Object_143CE7B90
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0xA820];
    unsigned char nAD21;                    // 0xAD21
};

void* sub_0000000140F6B800(void*);   // 0x0000000140F6B800
void* sub_0000000140F6BB20(Object_140F6BB20_1*);   // 0x0000000140F6BB20
unsigned short sub_0000000143CE7FA0(void*, void*);   // 0x0000000143CE7FA0

// 0x0000000143CE7B90
bool sub_0000000143CE7B90(Object_143CE7B90* pArg1)
{
    bool bLocal1 = false;
    Object_140F6BB20_1* pLocal2 = (Object_140F6BB20_1*)(&pArg1->n500);
    Object_143CE7B90_1* pLocal3 = (Object_143CE7B90_1*)sub_0000000140F6B800(pLocal2);
    for (Object_143CE7B90_1* pLocal4 = (Object_143CE7B90_1*)sub_0000000140F6BB20(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_143CE7B90_1* pLocal5;
        if ((pLocal5 = pLocal3, sub_0000000143CE7FA0(pArg1, pLocal5)) & 0x40)
        {
            bLocal1 = true;
            pArg1->nAD21 = 1;
            break;
        }
    }
    return bLocal1;
}
