// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433DBB70;
struct Object_1433DE310;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void sub_00000001433DBB70(Object_1433DBB70*);   // 0x00000001433DBB70
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE310(Object_1433DE310*, int);   // 0x00000001433DE310

// 0x00000001434423D0
bool sub_00000001434423D0(void* pArg1, unsigned int nArg2)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1) && !nArg2)
    {
        sub_00000001433DBB70((Object_1433DBB70*)pArg1);
        return false;
    }
    else
    {
        if (nArg2 < (unsigned int)Length(pArg1))
        {
            sub_00000001433DE310((Object_1433DE310*)pArg1, nArg2);
            return true;
        }
        else
        {
            return false;
        }
    }
}
