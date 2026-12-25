// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B4BA0;
struct Object_1419B4BA0_1;
#pragma pack(push, 1)
struct Object_1419B4BA0
{
    unsigned char _unk0x00;
    void* p01;                          // 0x01
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* p10;                          // 0x10
};
#pragma pack(pop)
struct Object_1419B4BA0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void _Delete_plain(void*, void*);   // 0x000000014058ECD0
namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}
void* sub_0000000140671350(void**, void**);   // 0x0000000140671350
void* sub_00000001419AA5B0(void*, void*);   // 0x00000001419AA5B0
void sub_00000001419B4FD0(void*);   // 0x00000001419B4FD0
void* sub_00000001419BED00(void*);   // 0x00000001419BED00

// 0x00000001419B4BA0
void sub_00000001419B4BA0(Object_1419B4BA0_1* pArg1)
{
    std::_Container_base12::_Orphan_all(pArg1);
    Object_1419B4BA0 tLocal1;
    sub_00000001419AA5B0(&tLocal1, sub_00000001419BED00(pArg1));
    tLocal1.p10 = &tLocal1;
    tLocal1.p01 = 0;
    _Delete_plain(tLocal1.p10, sub_0000000140671350((void**)pArg1, &tLocal1.p01));
    sub_00000001419B4FD0(&pArg1->n08);
}
