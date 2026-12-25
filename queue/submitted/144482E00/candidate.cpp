// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144482E00;
struct Object_144482E00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000144482D70(void*, void*, void*, int, int);   // 0x0000000144482D70

// 0x0000000144482E00
void sub_0000000144482E00(void* pArg1, void* pArg2, void* pArg3, Object_144482E00* pArg4)
{
    sub_0000000144482D70(pArg1, pArg2, pArg3, pArg4->n00, pArg4->n04);
}
