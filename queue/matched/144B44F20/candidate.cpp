// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void __stdcall gethostname(void*, int);
struct Buffer;
struct LootFilterString;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_144B45320_1;
struct Object_144B44F20;
struct Object_144B44F20_1;
struct Object_144B44F20_2;
struct Object_144B44F20_3;
struct Object_144B44F20_4;
struct Object_144B44F20_5;
struct Object_144B44F20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned short n30;                 // 0x30
    unsigned char n32;                  // 0x32
    char _unk0x33[0x81];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};
struct Object_144B44F20_1
{
    unsigned char n00;                  // 0x00
};
struct Object_144B44F20_2
{
    long long _unk0x00[2];
};
struct Object_144B44F20_3
{
    long long _unk0x00[18];
};
struct Object_144B44F20_4
{
    void* _unk0x00[6];
};
struct Object_144B44F20_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x18];
    void* p20;                          // 0x20
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* sub_0000000144A35950(void*, unsigned short);   // 0x0000000144A35950
void* sub_0000000144B3C0B0(void*);   // 0x0000000144B3C0B0
void sub_0000000144B452E0(void*);   // 0x0000000144B452E0
void sub_0000000144B45300(void*);   // 0x0000000144B45300
int sub_0000000144B45320(Object_144B45320_1*, void*, void*);   // 0x0000000144B45320
// iblis: differs the result is used here
void* sub_0000000144B453D0(void*);   // 0x0000000144B453D0

// 0x0000000144B44F20
void sub_0000000144B44F20(Object_144B44F20_1* pArg1)
{
    if (sub_00000001403975D0(&((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->n08))
    {
        char aLocal1[256];
        gethostname(aLocal1, 256);
        sub_0000000140387B90((LootFilterString*)(&((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->n08), aLocal1);
    }
    void* pLocal2;
    sub_0000000144B452E0(&pLocal2);
    Object_144B44F20_2 tLocal3;
    sub_00000001403BECE0(&tLocal3, 24, 1);
    Object_144B44F20_3 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_0000000144A35950(pLocal4, ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->n30);
    Object_144B44F20_4 tLocal7;
    void* pLocal6 = sub_00000001403C4690((Object_1403C4690*)(&tLocal3), &tLocal7);
    void* pLocal8 = &((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->n08;
    int nLocal9 = sub_0000000144B45320((Object_144B45320_1*)(&pLocal2), pLocal8, pLocal6);
    FreeBuffer(*(Buffer*)(&tLocal7));
    if (nLocal9)
    {
        ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->nB8 = 2;
        ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->nBC = nLocal9;
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal3));
        sub_0000000144B45300(&pLocal2);
        return;
    }
    Object_144B44F20_5* pLocal10;
    while ((pLocal10 = (Object_144B44F20_5*)sub_0000000144B453D0(&pLocal2), pLocal10))
    {
        switch (pLocal10->n04)
        {
        case 2:
        {
            void* pLocal11 = pLocal10->p20;
            memcpy(&((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->n32, pLocal11, 16);
            ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->nB4 = 1;
            break;
        }
        case 23:
        {
            void* pLocal12 = pLocal10->p20;
            memcpy(&((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->n32, pLocal12, 28);
            ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->nB4 = 2;
            break;
        }
        default:
            continue;
        }
        ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->nB8 = 1;
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal3));
        sub_0000000144B45300(&pLocal2);
        return;
    }
    ((Object_144B44F20*)sub_0000000144B3C0B0(&pArg1->n00))->nB8 = 2;
    sub_00000001403C0D90((Object_1403C0D90*)(&tLocal3));
    sub_0000000144B45300(&pLocal2);
}
