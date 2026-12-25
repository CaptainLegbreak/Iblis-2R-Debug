// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144B04580;
struct Object_144B04580_1;
struct Object_144B04580_Base1 { void* _bytes[2]; };
struct Object_144B04580_Base2 { void* _first; };
struct Object_144B04580 : Object_144B04580_Base1, Object_144B04580_Base2
{
    char _unk0x18[0x88];
};
struct Object_144B04580_1
{
    int n00;                            // 0x00
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000144B04860(void*, void*);   // 0x0000000144B04860

// 0x0000000144B04580
void* sub_0000000144B04580(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144B04580 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    sub_00000001403BD1A0(&(Object_144B04580_Base2&)tLocal1, (void*)"{ ");
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < 23; ++nLocal2)
    {
        if (nLocal2)
        {
            sub_00000001403BD1A0(&(Object_144B04580_Base2&)tLocal1, (void*)", ");
        }
        void* pLocal3 = sub_00000001403BD1A0(&(Object_144B04580_Base2&)tLocal1, (void*)"\"");
        void* pLocal4 = (void*)((long long*)pArg3)[nLocal2];
        void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal3, pLocal4), (void*)"\" : ");
        int nLocal6 = ((Object_144B04580_1*)sub_0000000144B04860(pArg2, (void*)nLocal2))->n00;
        sub_0000000144A359F0(pLocal5, nLocal6);
    }
    sub_00000001403BD1A0(&(Object_144B04580_Base2&)tLocal1, (void*)" }");
    sub_00000001403C4690((Object_1403C4690*)(&tLocal1), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}
