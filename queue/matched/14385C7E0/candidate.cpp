// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140886640;
struct UNIT;
struct Object_14385C7E0;
struct Object_14385C7E0_1;
struct Object_14385C7E0_2;
struct Object_14385C7E0_3;
struct Object_14385C7E0_3;
struct Object_14385C7E0_5;
struct Object_14385C7E0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_14385C7E0_1
{
    Object_14385C7E0* p00;              // 0x00
};
struct Object_14385C7E0_2
{
    void* _unk0x00[2];
};
struct Object_14385C7E0_3
{
    void* _unk0x00[3];
};
struct Object_14385C7E0_5
{
    void* _unk0x00[4];
};

void* sub_0000000140886640(Object_140886640*, void*, unsigned char);   // 0x0000000140886640
void sub_0000000140887180(void*);   // 0x0000000140887180
void* sub_0000000140887570(void*);   // 0x0000000140887570
void clear_14088A830(void*, int, unsigned char);   // 0x000000014088A830
// iblis: differs a member of the C++ library whose name can't be written here
bool sub_000000014088B0C0(UNIT*);   // 0x000000014088B0C0
void* sub_000000014088BF10(void*);   // 0x000000014088BF10
unsigned int GetFlag_1403F5E10(UNIT*);   // 0x000000014088BF30
void setstate_14088C740(void*, int, unsigned char);   // 0x000000014088C740
// iblis: differs a member of the C++ library whose name can't be written here
void* sub_000000014385C5B0(void*, void*, Object_14385C7E0_3, int);   // 0x000000014385C5B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014385C7E0
void* sub_000000014385C7E0(Object_14385C7E0_1* pArg1, void* pArg2)
{
    int nLocal2 = 0;
    int nLocal3 = GetFlag_1403F5E10((UNIT*)(&((char*)pArg1)[pArg1->p00->n04]));
    clear_14088A830(&((char*)pArg1)[pArg1->p00->n04], nLocal3 & 0xFFFFFFFE, 0);
    Object_14385C7E0_2 tLocal4;
    sub_0000000140886640((Object_140886640*)(&tLocal4), pArg1, 1);
    if (!sub_000000014088B0C0((UNIT*)(&((char*)pArg1)[pArg1->p00->n04])))
    {
        Object_14385C7E0_5 tLocal6;
        if (sub_0000000140887570(sub_000000014385C5B0(sub_000000014088BF10(&((char*)pArg1)[pArg1->p00->n04]), &tLocal6, *(Object_14385C7E0_3*)pArg2, 1)) == (void*)-1)
        {
            setstate_14088C740(&((char*)pArg1)[pArg1->p00->n04], nLocal2 | 2, 0);
        }
    }
    void* pLocal1 = pArg1;
    sub_0000000140887180(&tLocal4);
    return pLocal1;
}
