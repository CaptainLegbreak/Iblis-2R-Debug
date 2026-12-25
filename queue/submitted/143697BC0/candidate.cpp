// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143694D90;
struct Object_143697BC0;
struct Object_143697BC0
{
    char _unk0x00[0x1F0];
    long long a1F0[1];
};

bool sub_00000001436862C0(void*, int);   // 0x00000001436862C0
bool sub_0000000143694D90(Object_143694D90*, int);   // 0x0000000143694D90
int sub_00000001436B9020(void*, void*, void*, void*);   // 0x00000001436B9020

// 0x0000000143697BC0
bool sub_0000000143697BC0(Object_143697BC0* pArg1, int nArg2)
{
    do
    {
    } while (false);
    if (sub_00000001436862C0(pArg1, nArg2) || sub_0000000143694D90((Object_143694D90*)pArg1, nArg2))
    {
        return true;
    }
    int nLocal1 = sub_00000001436B9020((void*)pArg1->a1F0[nArg2], (void*)0xFFFFFFFFFFFFFFFFULL, (void*)0xFFFFFFFFFFFFFFFFULL, 0);
    return (nLocal1 > 0 && nLocal1 & 1) == false ? 0 : 1;
}
