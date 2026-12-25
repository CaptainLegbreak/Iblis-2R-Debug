// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14339E360;
struct Object_14339E360
{
    void* p00;                              // 0x00
};

bool sub_00000001433A0600(void*);   // 0x00000001433A0600

// 0x000000014339E360
int sub_000000014339E360(Object_14339E360* pArg1)
{
    if (sub_00000001433A0600(&pArg1->p00))
        return 0;
    return (int)((char*)pArg1->p00 - 48);
}
