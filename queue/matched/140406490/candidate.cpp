// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14040F760;

bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void sub_0000000140368260(int);   // 0x0000000140368260
void sub_00000001404035B0(int, unsigned char);   // 0x00000001404035B0
void sub_00000001404035E0(int, unsigned char);   // 0x00000001404035E0
void sub_000000014040F760(Object_14040F760*, unsigned char);   // 0x000000014040F760
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405130C0(char*);   // 0x00000001405130C0
void* sub_000000014051D4C0();   // 0x000000014051D4C0
bool sub_00000001406BD7A0();   // 0x00000001406BD7A0

// 0x0000000140406490
void sub_0000000140406490()
{
    if (sub_00000001406BD7A0())
    {
        if (sub_0000000140336790())
        {
            Object_14040F760* pLocal1 = (Object_14040F760*)sub_000000014051D4C0();
            bool bLocal2 = sub_00000001405130C0((char*)sub_0000000140512880());
            sub_000000014040F760(pLocal1, bLocal2);
        }
        else
            sub_00000001404035B0(12, 0);
        sub_0000000140368260(1);
        return;
    }
    if (sub_0000000140336790())
    {
        Object_14040F760* pLocal3 = (Object_14040F760*)sub_000000014051D4C0();
        sub_000000014040F760(pLocal3, 0);
    }
    else
    {
        sub_00000001404035E0(12, 0);
        int nLocal4 = sub_0000000140367E00();
        sub_0000000140488FD0(nLocal4);
    }
    sub_0000000140368260(0);
}
