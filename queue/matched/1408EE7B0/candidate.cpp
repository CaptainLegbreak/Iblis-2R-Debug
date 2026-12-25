// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408EE7B0;
struct Object_1408EE7B0
{
    char _unk0x00[0x224];
    unsigned char n224;                     // 0x224
};

void sub_00000001408EED90(void*, int);   // 0x00000001408EED90
// iblis: differs this caller does not show the class behind the pointer
bool sub_000000014295D450(void*, int);   // 0x000000014295D450
void sub_000000014295D570();   // 0x000000014295D570
bool sub_00000001429946F0(void*, void*, unsigned char, int);   // 0x00000001429946F0
float sub_00000001429947C0();   // 0x00000001429947C0

// 0x00000001408EE7B0
float sub_00000001408EE7B0(Object_1408EE7B0* pArg1)
{
    sub_00000001429946F0((void*)"Item Types", &pArg1->n224, 1, 0);
    int nLocal1 = 64;
    if (sub_000000014295D450((void*)"ItemsTabBar", nLocal1))
    {
        for (unsigned char nLocal2 = 0; nLocal2 < 3; ++nLocal2)
        {
            sub_00000001408EED90(pArg1, nLocal2);
        }
        sub_000000014295D570();
    }
    return sub_00000001429947C0();
}
