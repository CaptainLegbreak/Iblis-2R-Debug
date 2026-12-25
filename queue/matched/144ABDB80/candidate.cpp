// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144ABDEA0(int);   // 0x0000000144ABDEA0
void* sub_0000000144ABE010(void*, void*);   // 0x0000000144ABE010
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0

// 0x0000000144ABDB80
void sub_0000000144ABDB80(int nArg1, void* pArg2, int nArg3, void* pArg4)
{
    switch (nArg1)
    {
    case 3:
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ABDEA0(0)) <= 5 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 5 && sub_0000000144AC1CC0())
            {
                void* pLocal1 = sub_0000000144ABDEA0(0);
                int nLocal2 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal3;
                sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 5, pArg2, nArg3);
                sub_0000000144ABE010(&tLocal3, pArg4);
                sub_0000000144ABE810(&tLocal3);
            }
        } while (0);
        break;
    case 2:
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ABDEA0(0)) <= 4 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 4 && sub_0000000144AC1CC0())
            {
                void* pLocal4 = sub_0000000144ABDEA0(0);
                int nLocal5 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal6;
                sub_0000000144ABE670(&tLocal6, nLocal5, pLocal4, 4, pArg2, nArg3);
                sub_0000000144ABE010(&tLocal6, pArg4);
                sub_0000000144ABE810(&tLocal6);
            }
        } while (0);
        break;
    case 1:
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ABDEA0(0)) <= 3 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 3 && sub_0000000144AC1CC0())
            {
                void* pLocal7 = sub_0000000144ABDEA0(0);
                int nLocal8 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal9;
                sub_0000000144ABE670(&tLocal9, nLocal8, pLocal7, 3, pArg2, nArg3);
                sub_0000000144ABE010(&tLocal9, pArg4);
                sub_0000000144ABE810(&tLocal9);
            }
        } while (0);
        break;
    case 0:
        do
        {
            if (sub_0000000144ABE0D0(sub_0000000144ABDEA0(0)) <= 2 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 2 && sub_0000000144AC1CC0())
            {
                void* pLocal10 = sub_0000000144ABDEA0(0);
                int nLocal11 = sub_0000000144AC1CC0();
                Object_144ABE670 tLocal12;
                sub_0000000144ABE670(&tLocal12, nLocal11, pLocal10, 2, pArg2, nArg3);
                sub_0000000144ABE010(&tLocal12, pArg4);
                sub_0000000144ABE810(&tLocal12);
            }
        } while (0);
    }
}
