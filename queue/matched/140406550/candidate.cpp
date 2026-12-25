// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void sub_0000000140406490();   // 0x0000000140406490
void* sub_0000000140452B80();   // 0x0000000140452B80
void* sub_0000000140452C80();   // 0x0000000140452C80
bool sub_00000001406BD760(unsigned char);   // 0x00000001406BD760
void sub_00000001406BD7F0(unsigned char, unsigned char);   // 0x00000001406BD7F0
int sub_0000000142A47E70(void*);   // 0x0000000142A47E70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140406550
void sub_0000000140406550()
{
    unsigned char nLocal1 = 0;
    if (sub_00000001406BD760(0) && Byte(sub_0000000142A47E70(sub_0000000140452B80())) == Byte(0))
    {
        sub_00000001406BD7F0(0, 0);
        nLocal1 = 1;
    }
    if (sub_00000001406BD760(1) && Byte(sub_0000000142A47E70(sub_0000000140452C80())) == Byte(0))
    {
        sub_00000001406BD7F0(1, 0);
        nLocal1 = 1;
    }
    if (nLocal1)
        sub_0000000140406490();
}
