// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_145355370;
struct Object_145355370_1;
struct Object_145355370_2;
struct Object_145355370_3;
struct Object_145355370_Base1 { void* _bytes[2]; };
struct Object_145355370_Base2 { void* _first; };
struct Object_145355370 : Object_145355370_Base1, Object_145355370_Base2
{
    char _unk0x18[0x88];
};
struct Object_145355370_1
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
};
struct Object_145355370_2
{
    unsigned char n00;                  // 0x00
};
struct Object_145355370_3
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_00000001453562A0(void*);   // 0x00000001453562A0
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480

// 0x0000000145355370
void sub_0000000145355370(Object_145355370_1* pArg1, int nArg2, void* pArg3)
{
    Object_145355370 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    sub_00000001403BD1A0(sub_00000001403BD1A0(&(Object_145355370_Base2&)tLocal1, (void*)"[sslFactory]"), pArg3);
    Object_145355370_3 tLocal2;
    sub_0000000145356480((int*)sub_00000001453562A0(&pArg1->nD8), nArg2, &((Object_145355370_2*)c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal2)))->n00);
    FreeBuffer(*(Buffer*)(&tLocal2));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
}
