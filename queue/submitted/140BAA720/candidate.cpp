// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140BAA720;
struct Object_140BAA720_1;
struct Object_140BAA720_2;
struct Object_140BAA720
{
    long long _unk0x00[34];
};
struct Object_140BAA720_1
{
    long long _unk0x00[5];
};
struct Object_140BAA720_2
{
    long long _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403C2910(void*, void*);   // 0x00000001403C2910
void* sub_00000001403EA9E0(void*, void*);   // 0x00000001403EA9E0
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void sub_00000001416CCC30(void*);   // 0x00000001416CCC30
void sub_00000001419692F0(void*, void*);   // 0x00000001419692F0
bool sub_00000001419A95B0(void*, int);   // 0x00000001419A95B0
void* sub_000000014376F860(void*, void*);   // 0x000000014376F860

namespace PlrMsgCheats {
// 0x0000000140BAA720
int Bug(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140BAA720 tLocal2;
    sub_00000001419A95B0(&tLocal2, 260);
    void* pLocal3;
    sub_00000001403EF270(&pLocal3);
    void* pLocal5;
    void* pLocal6;
    void* pLocal4 = sub_0000000140347B40(sub_0000000140381240(&pLocal5, sub_00000001403EFA10(&pLocal3, &pLocal6)));
    Object_140BAA720_1 tLocal7;
    InlineString16(&tLocal7);
    sub_000000014033D8E0(&tLocal7, (void*)"\\Screenshot-");
    Object_140BAA720_2 tLocal8;
    sub_00000001403C2910(&tLocal7, sub_000000014376F860(&tLocal8, pLocal4));
    FreeBuffer(*(Buffer*)(&tLocal8));
    sub_000000014033D8E0(&tLocal7, (void*)".jpg");
    sub_00000001403EA9E0(&tLocal2, sub_000000014033DC20(&tLocal7));
    sub_00000001416CCC30(&tLocal2);
    sub_00000001419692F0(pArg3, &tLocal2);
    int nLocal1 = 1;
    FreeBuffer(*(Buffer*)(&tLocal7));
    return nLocal1;
}
}
