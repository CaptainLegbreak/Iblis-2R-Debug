// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_1432C44C0;
struct Object_1432C44C0
{
    int n00;                            // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001432C40F0(void*);   // 0x00000001432C40F0

// 0x00000001432C44C0
void* sub_00000001432C44C0(void* pArg1, Object_1432C44C0* destCount, void* dest)
{
    if (false)
    {
        sub_00000001432C40F0(&dest);
    }
    destCount->n00 = 0;
    sub_000000014101D360((Object_14101D360*)pArg1, 0);
    return pArg1;
}
