// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14321F8E0;
struct Object_14321F8E0
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};

bool sub_000000014321F7A0(void*);   // 0x000000014321F7A0

// 0x000000014321F8E0
void sub_000000014321F8E0(Object_14321F8E0* pArg1, int* pArg2)
{
    if (pArg2[0] != 0)
        return;
    int nLocal1 = 1;
    unsigned char nLocal2 = 0;
    do
    {
        if (sub_000000014321F7A0(pArg1) == true)
            break;
        switch (Byte(pArg1->n218))
        {
        case Byte(88):
            ++nLocal1;
            break;
        case Byte(27):
            nLocal2 = nLocal1 == 1 ? true : false;
            break;
        case Byte(89):
            --nLocal1;
            nLocal2 = nLocal1 == 0 ? true : false;
        }
    } while (!nLocal2);
}
