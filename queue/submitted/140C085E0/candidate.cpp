// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UnitStrc;
struct D2GameStrc;
struct UNIT;
struct Object_140C085E0;
struct Object_140C085E0
{
    char _unk0x00[0x2E38];
    long long a2E38[1];
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140C98F80(D2GameStrc*, D2UnitStrc*);   // 0x0000000140C98F80
// iblis: differs the types here are placeholders, and the code is the same
void* SUNIT_GetNextUnitFromList(void*);   // 0x0000000140C99A20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140C085E0
void sub_0000000140C085E0(Object_140C085E0* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        void* pLocal2 = (void*)pArg1->a2E38[nLocal1];
        while (pLocal2)
        {
            if (UnitGetMode((UNIT const*)pLocal2) != 6)
            {
                sub_0000000140C98F80((D2GameStrc*)pArg1, (D2UnitStrc*)pLocal2);
                pLocal2 = (void*)pArg1->a2E38[nLocal1];
            }
            else
            {
                pLocal2 = SUNIT_GetNextUnitFromList(pLocal2);
            }
        }
    }
}
