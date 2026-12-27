// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433A0600;
struct Object_14339E360;
struct Object_14339E360
{
    void* p00;                          // 0x00
};

bool sub_00000001433A0600(Object_1433A0600*);   // 0x00000001433A0600

// 0x000000014339E360
void* sub_000000014339E360(Object_14339E360* pArg1)
{
    if (sub_00000001433A0600((Object_1433A0600*)(&pArg1->p00)))
    {
        return 0;
    }
    return (char*)pArg1->p00 - 48;
}
