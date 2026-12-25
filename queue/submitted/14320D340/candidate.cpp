// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_MemoryRec_FT;
struct Object_14321CE60;
struct Object_14320D340;
struct Object_14320D340
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014321CE60(Object_14321CE60*, FT_MemoryRec_FT*);   // 0x000000014321CE60

// 0x000000014320D340
void* sub_000000014320D340(Object_14320D340* pArg1)
{
    void* pLocal1 = 0;
    if (!pArg1)
    {
    }
    else
    {
        void* pLocal2 = pArg1->p10;
        int nLocal3;
        pLocal1 = sub_00000001431FCDB0(pLocal2, 904, &nLocal3);
        if (nLocal3)
        {
        }
        else
        {
            nLocal3 = sub_000000014321CE60((Object_14321CE60*)pLocal1, (FT_MemoryRec_FT*)pLocal2);
            if (nLocal3)
            {
            }
            else
            {
                return pLocal1;
            }
        }
    }
    return 0;
}
