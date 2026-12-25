// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C614D0;
struct Object_1433DE4D0;
struct Object_1433DE4F0;

int sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
void sub_00000001433DE4D0(Object_1433DE4D0*);   // 0x00000001433DE4D0
void sub_00000001433DE4F0(Object_1433DE4F0*);   // 0x00000001433DE4F0

// 0x00000001433DE190
void* sub_00000001433DE190(void* pArg1)
{
    if ((char)sub_0000000140C614D0((Object_140C614D0*)pArg1))
    {
        sub_00000001433DE4D0((Object_1433DE4D0*)pArg1);
    }
    else
    {
        sub_00000001433DE4F0((Object_1433DE4F0*)pArg1);
    }
    return pArg1;
}
