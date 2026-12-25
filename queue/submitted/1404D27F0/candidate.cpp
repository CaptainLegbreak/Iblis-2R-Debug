// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404D27F0;
struct Object_1404D27F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001404D1570(int);   // 0x00000001404D1570
void* sub_00000001404D2760(int);   // 0x00000001404D2760
int sub_00000001404D2EA0(int, int);   // 0x00000001404D2EA0
bool sub_00000001404D48B0(int*);   // 0x00000001404D48B0

// 0x00000001404D27F0
int sub_00000001404D27F0(int nArg1)
{
    if (!sub_00000001404D48B0((int*)sub_00000001404D2760(nArg1)))
    {
        return 0;
    }
    int nLocal1 = sub_00000001404D1570(nArg1);
    int nLocal2 = ((Object_1404D27F0*)sub_00000001404D2760(nArg1))->n04;
    return sub_00000001404D2EA0(nLocal1, nLocal2);
}
