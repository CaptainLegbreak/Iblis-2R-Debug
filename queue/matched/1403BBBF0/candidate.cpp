// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1403BE120;
struct Object_1403BF1D0;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1403BBBF0;
struct Object_1403BBBF0_1;
struct Object_1403BBBF0_2;
struct Object_1403BBBF0_3;
struct Object_1403BBBF0_Base1 { void* _bytes[2]; };
struct Object_1403BBBF0_Base2 { void* _first; };
struct Object_1403BBBF0 : Object_1403BBBF0_Base1, Object_1403BBBF0_Base2
{
    char _unk0x18[0x88];
};
struct Object_1403BBBF0_1
{
    void* _unk0x00[2];
};
struct Object_1403BBBF0_2
{
    void* _unk0x00[2];
};
struct Object_1403BBBF0_3
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BE120(void*, Object_1403BE120*, Object_1403BE120*, void*);   // 0x00000001403BE120
void* sub_00000001403BE440(void*, void*);   // 0x00000001403BE440
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void* sub_00000001403BF1D0(Object_1403BF1D0*, void*, void*);   // 0x00000001403BF1D0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C2A10(void*);   // 0x00000001403C2A10
void* sub_00000001403C2E20(void*);   // 0x00000001403C2E20
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_00000001403C4730(void*, void*);   // 0x00000001403C4730

// 0x00000001403BBBF0
void* sub_00000001403BBBF0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1403BBBF0 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    void* pLocal2 = sub_00000001403BE440(sub_00000001403C2A10(pArg2), (void*)1);
    Object_1403BBBF0_1 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_00000001403BF1D0((Object_1403BF1D0*)pLocal3, &(Object_1403BBBF0_Base2&)tLocal1, pArg3);
    void* pLocal6 = sub_00000001403C2E20(pArg2);
    Object_1403BBBF0_2 tLocal7;
    sub_00000001403BE120(&tLocal7, (Object_1403BE120*)pLocal2, (Object_1403BE120*)pLocal6, pLocal5);
    Object_1403BBBF0_3 tLocal8;
    sub_00000001403C4730(pArg1, sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal8));
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return pArg1;
}
