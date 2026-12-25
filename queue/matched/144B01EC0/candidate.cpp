// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144B01EC0;
struct Object_144B01EC0_Base1 { void* _bytes[2]; };
struct Object_144B01EC0_Base2 { void* _first; };
struct Object_144B01EC0 : Object_144B01EC0_Base1, Object_144B01EC0_Base2
{
    char _unk0x18[0x88];
};

void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000144A359F0(void*, int);   // 0x0000000144A359F0
void* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70

// 0x0000000144B01EC0
void* sub_0000000144B01EC0(void* pArg1, int nArg2, int nArg3)
{
    Object_144B01EC0 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    void* pLocal2 = sub_00000001403BD1A0(&(Object_144B01EC0_Base2&)tLocal1, (void*)"JSON error: ");
    void* pLocal3 = sub_0000000144A3BB70(nArg2);
    void* pLocal4 = sub_00000001403BD1A0(sub_00000001403BD1A0(pLocal2, pLocal3), (void*)"(");
    void* pLocal5 = sub_00000001403BD1A0(sub_00000001403BD1A0(sub_0000000144A359F0(pLocal4, nArg2), (void*)")"), (void*)" token: ");
    sub_0000000144A359F0(pLocal5, nArg3);
    sub_00000001403C4690((Object_1403C4690*)(&tLocal1), pArg1);
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}
