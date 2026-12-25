// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Filter_1413B03F0;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_14535ECF0_1;
struct Object_14535EA90;
struct Object_14535EA90_1;
struct Object_14535EA90_2;
struct Object_14535EA90_3;
struct Object_14535EA90_Base1 { void* _bytes[2]; };
struct Object_14535EA90_Base2 { void* _first; };
struct Object_14535EA90 : Object_14535EA90_Base1, Object_14535EA90_Base2
{
    char _unk0x18[0x88];
};
struct Object_14535EA90_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14535EA90_2
{
    unsigned char n00;                  // 0x00
};
struct Object_14535EA90_3
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
bool sub_000000014535EC20(void*, void*);   // 0x000000014535EC20
bool sub_000000014535ECF0(Object_14535ECF0_1*, void*);   // 0x000000014535ECF0
void* sub_000000014535F7F0(void*, void*);   // 0x000000014535F7F0
void* sub_0000000145360680(void*);   // 0x0000000145360680
void sub_00000001453618B0(Filter_1413B03F0*, int, char const*);   // 0x00000001453618B0

// 0x000000014535EA90
bool sub_000000014535EA90(Object_14535EA90_1* pArg1, void* pArg2, void* pArg3)
{
    if (sub_000000014535EC20(pArg2, pArg3))
    {
        return true;
    }
    if (sub_000000014535ECF0((Object_14535ECF0_1*)pArg2, pArg3))
    {
        return true;
    }
    Object_14535EA90 tLocal1;
    sub_00000001403BECE0(&tLocal1, 24, 1);
    sub_00000001403BD1A0(sub_000000014535F7F0(sub_00000001403BD1A0(&(Object_14535EA90_Base2&)tLocal1, (void*)"Count not match the host name '"), pArg3), (void*)"' with any SANs");
    Object_14535EA90_3 tLocal2;
    sub_00000001453618B0((Filter_1413B03F0*)sub_0000000145360680(&pArg1->n08), 2, (char const*)(&((Object_14535EA90_2*)c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal1), &tLocal2)))->n00));
    FreeBuffer(*(Buffer*)(&tLocal2));
    unsigned char nLocal3 = 0;
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal1));
    return *(bool*)&nLocal3;
}
