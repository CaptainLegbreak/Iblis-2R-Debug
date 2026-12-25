// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_14038FF10;
struct Object_1406A5210;
struct Object_1406A5210
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

bool sub_0000000140336790();   // 0x0000000140336790
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_00000001405537A0();   // 0x00000001405537A0
void* sub_000000014158F760(void*);   // 0x000000014158F760

// 0x00000001406A5210
void sub_00000001406A5210(Object_1406A5210* pArg1)
{
    switch (Byte(pArg1->n01))
    {
    case Byte(20):
        if (sub_00000001404032B0(24))
            sub_00000001404035E0(24, 0);
        sub_00000001405537A0();
        sub_00000001404035B0(25, 0);
        break;
        break;
    case Byte(16):
        if (sub_0000000140336790())
        {
            Object_14038FF10* pLocal1 = (Object_14038FF10*)sub_000000014158F760((void*)"UISwitcher");
            if (pLocal1 && sub_000000014038FF10(pLocal1))
                break;
        }
        sub_00000001404035E0(25, 0);
        sub_00000001404035B0(24, 0);
    }
}
