// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall select(int, int, void*, int, void*);
struct Object_1419EAF90;
struct Object_1419EAF90_1;
struct Object_1419EAF90
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    long long a18[65];
};
struct Object_1419EAF90_1
{
    int n00;                            // 0x00
};

void sub_00000001419EADC0(void*);   // 0x00000001419EADC0
int __WSAFDIsSet(void*, void*);   // 0x0000000143A448F3
// iblis: differs structs passed by value are written the way the compiler passes them

// 0x00000001419EAF90
bool sub_00000001419EAF90(Object_1419EAF90_1* pArg1)
{
    Object_1419EAF90 tLocal1;
    tLocal1.n00 = 0;
    tLocal1.n04 = 0;
    tLocal1.n10 = 0;
    do
    {
        unsigned int nLocal2 = 0;
        for (; nLocal2 < tLocal1.n10; ++nLocal2)
        {
            if (tLocal1.a18[nLocal2] == (long long)pArg1->n00)
            {
                break;
            }
        }
        if (nLocal2 == tLocal1.n10 && tLocal1.n10 < 64)
        {
            tLocal1.a18[nLocal2] = (long long)pArg1->n00;
            ++tLocal1.n10;
        }
    } while (false);
    int nLocal3 = pArg1->n00 + 1;
    int nLocal4 = select(nLocal3, 0, &tLocal1.n10, 0, &tLocal1);
    if (nLocal4 == -1)
    {
        sub_00000001419EADC0(pArg1);
        return false;
    }
    return __WSAFDIsSet((void*)(long long)pArg1->n00, &tLocal1.n10) ? true : false;
}
