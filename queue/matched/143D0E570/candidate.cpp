// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DAAFA0;
struct Object_143D0E570;
struct Object_143D0E570
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

int sub_0000000143DAAFA0(Object_143DAAFA0*);   // 0x0000000143DAAFA0

// 0x0000000143D0E570
int sub_0000000143D0E570(Object_143D0E570* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p18)
    {
        int nLocal2 = sub_0000000143DAAFA0((Object_143DAAFA0*)pArg1->p18);
        switch (nLocal2)
        {
        case 0:
        {
            nLocal1 = 4;
            break;
        }
        case 1:
        {
            nLocal1 = 1;
            break;
        }
        case 2:
        {
            nLocal1 = 2;
            break;
        }
        case 3:
        {
            nLocal1 = 3;
            break;
        }
        default:
        {
            nLocal1 = 0;
        }
        }
    }
    return nLocal1;
}
