// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C4560;
struct Object_1403E56D0;
struct Object_14503DCC0;
struct Object_14503DCC0_1;
struct Object_14503DCC0
{
    Object_14503DCC0_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_14503DCC0_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};

int sub_00000001403C2E40();   // 0x00000001403C2E40
void sub_00000001403C4560(Object_1403C4560*, int);   // 0x00000001403C4560
void* sub_00000001403D4A50(void*, void*, unsigned char);   // 0x00000001403D4A50
bool sub_00000001403D5AE0(void*);   // 0x00000001403D5AE0
int sub_00000001403E56D0(Object_1403E56D0*);   // 0x00000001403E56D0

// 0x000000014503DCC0
int sub_000000014503DCC0(Object_14503DCC0* pArg1)
{
    pArg1->p08 = 0;
    bool nLocal1;
    sub_00000001403D4A50(&nLocal1, pArg1, 1);
    int nLocal2;
    if (sub_00000001403D5AE0(&nLocal1))
    {
        nLocal2 = sub_00000001403E56D0((Object_1403E56D0*)(*(long long*)((char*)pArg1 + (long long)pArg1->p00->n04 + 8)));
        if (nLocal2 == sub_00000001403C2E40())
        {
            void* pLocal3 = &((char*)pArg1)[pArg1->p00->n04];
            sub_00000001403C4560((Object_1403C4560*)pLocal3, 2);
        }
    }
    else
    {
        nLocal2 = sub_00000001403C2E40();
    }
    return nLocal2;
}
