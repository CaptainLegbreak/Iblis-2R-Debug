// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BF990;
struct Object_1403C4560;
struct Object_144880790;
struct Object_144880790_1;
struct Object_144880790
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144880790_1
{
    Object_144880790* p00;              // 0x00
};

void* sub_00000001403BF990(bool*, Object_1403BF990**);   // 0x00000001403BF990
bool sub_00000001403C04A0(void*);   // 0x00000001403C04A0
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
int sub_0000000144880850(void*);   // 0x0000000144880850

// 0x0000000144880790
void* sub_0000000144880790(Object_144880790_1* pArg1)
{
    if (*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8))
    {
        void* pLocal1;
        sub_00000001403BF990((bool*)(&pLocal1), (Object_1403BF990**)pArg1);
        if (sub_00000001403C04A0(&pLocal1) && sub_0000000144880850((void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8))) == -1)
        {
            void* pLocal2 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal2, 1);
        }
    }
    return pArg1;
}
