// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* sub_00000001404B2AC0(UNIT*);   // 0x00000001404B2AC0
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0

// 0x0000000141494E90
void* sub_0000000141494E90(int nArg1)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_000000014113E6F0(nArg1);
    if (pLocal2)
    {
        pLocal1 = sub_00000001404B2AC0((UNIT*)pLocal2);
    }
    return pLocal1;
}
