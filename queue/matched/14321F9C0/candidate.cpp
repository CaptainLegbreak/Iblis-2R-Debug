// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14321F9C0;
struct Object_14321F9C0
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};

bool sub_000000014321F7A0(void*);   // 0x000000014321F7A0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014321F9C0
void sub_000000014321F9C0(Object_14321F9C0* pArg1)
{
    int nLocal1 = 1;
    do
    {
        if (sub_000000014321F7A0(pArg1) == true)
            break;
        switch (Byte(pArg1->n218))
        {
        case Byte(88):
            ++nLocal1;
            break;
        case Byte(89):
            --nLocal1;
        }
    } while (nLocal1 != 0);
}
