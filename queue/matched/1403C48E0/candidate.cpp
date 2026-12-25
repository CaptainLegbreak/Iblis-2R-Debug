// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4560;
struct Object_1403C48E0;
struct Object_1403C48E0_1;
struct Object_1403C48E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_1403C48E0_1
{
    Object_1403C48E0* p00;              // 0x00
};

void sub_00000001403BF990(void*, void*);   // 0x00000001403BF990
bool sub_00000001403C04A0(void*);   // 0x00000001403C04A0
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001403C45F0(void*, void*, void*);   // 0x00000001403C45F0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001403C48E0
void* sub_00000001403C48E0(Object_1403C48E0_1* pArg1, void* pArg2, void* pArg3)
{
    if ((long long)pArg3 > 0)
    {
        void* pLocal1;
        sub_00000001403BF990(&pLocal1, pArg1);
        if (sub_00000001403C04A0(&pLocal1))
        {
            void* pLocal2 = (void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8));
            if (sub_00000001403C45F0(pLocal2, pArg2, pArg3) != pArg3)
            {
                void* pLocal3 = &((char*)pArg1)[pArg1->p00->n04];
                sub_00000001403C4560((Object_1403C4560*)pLocal3, 1);
            }
        }
        else
        {
            void* pLocal4 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal4, 1);
        }
    }
    return pArg1;
}
