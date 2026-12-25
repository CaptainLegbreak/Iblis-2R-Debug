// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1453618B0;
struct Object_1453618B0_1;
struct Object_1453618B0_2;
struct Object_1453618B0_3;
struct Object_1453618B0_Base1 { void* _bytes[2]; };
struct Object_1453618B0_Base2 { void* _first; };
struct Object_1453618B0 : Object_1453618B0_Base1, Object_1453618B0_Base2
{
    char _unk0x18[0x88];
};
struct Object_1453618B0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
};
struct Object_1453618B0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1453618B0_3
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
void* sub_00000001453562A0(void*);   // 0x00000001453562A0
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480

// 0x00000001453618B0
void sub_00000001453618B0(Object_1453618B0_1* pArg1, int nArg2, void* pArg3)
{
    Object_1453618B0 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    sub_00000001403BD1A0(sub_00000001403BD1A0(sub_0000000140C5DEA0(sub_00000001403BD1A0(&(Object_1453618B0_Base2&)tLocal1, (void*)"[sslfilter_id="), pArg1->p08), (void*)"]"), pArg3);
    Object_1453618B0_3 tLocal2;
    sub_0000000145356480((int*)sub_00000001453562A0(&pArg1->n18), nArg2, &((Object_1453618B0_2*)c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal2)))->n00);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
}
