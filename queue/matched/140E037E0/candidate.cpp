// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct Object_140E03880;
struct Object_140E037E0;
struct Object_140E037E0
{
    char _unk0x00[0x2638];
    long long a2638[1];
};

void sub_0000000140C98F80(Object_140E03880*, D2UnitStrc*);   // 0x0000000140C98F80
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20

// 0x0000000140E037E0
void sub_0000000140E037E0(Object_140E037E0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)pArg1->a2638[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = SUNIT_GetNextUnitFromList(pLocal2);
            pArg1->a2638[nLocal1] = (long long)pLocal3;
            sub_0000000140C98F80((Object_140E03880*)pArg1, (D2UnitStrc*)pLocal2);
            pLocal2 = pLocal3;
        }
    }
}
