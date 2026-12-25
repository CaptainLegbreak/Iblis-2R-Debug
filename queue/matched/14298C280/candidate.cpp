// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14298C280;
struct Object_14298C280
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    float f10;                              // 0x10
};

void* sub_000000014298B5A0(void*, int);   // 0x000000014298B5A0

// 0x000000014298C280
float sub_000000014298C280(Object_14298C280* pArg1, unsigned short nArg2)
{
    float fLocal1;
    if (nArg2 < pArg1->n00)
    {
        Object_14298C280* pLocal2 = pArg1;
        fLocal1 = *(float*)sub_000000014298B5A0(pLocal2, nArg2);
    }
    else
        fLocal1 = pArg1->f10;
    return fLocal1;
}
