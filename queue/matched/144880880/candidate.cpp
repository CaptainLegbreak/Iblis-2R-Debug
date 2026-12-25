// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403BF990;
struct Object_1403C4560;
struct Object_1448809F0;
struct Object_144880880;
struct Object_144880880_1;
struct Object_144880880
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_144880880_1
{
    Object_144880880* p00;              // 0x00
};

void* sub_00000001403BF990(bool*, Object_1403BF990**);   // 0x00000001403BF990
bool sub_00000001403C04A0(void*);   // 0x00000001403C04A0
int sub_00000001403C2E40();   // 0x00000001403C2E40
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
int sub_00000001448809F0(Object_1448809F0*, unsigned char);   // 0x00000001448809F0

// 0x0000000144880880
void* sub_0000000144880880(Object_144880880_1* pArg1, unsigned char nArg2)
{
    int nLocal1;
    sub_00000001403BF990((bool*)(&nLocal1), (Object_1403BF990**)pArg1);
    if (sub_00000001403C04A0(&nLocal1))
    {
        void* pLocal2 = (void*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8));
        if (sub_00000001448809F0((Object_1448809F0*)pLocal2, nArg2) == sub_00000001403C2E40())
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
    return pArg1;
}
