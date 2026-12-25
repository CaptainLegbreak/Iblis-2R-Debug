// iblis: eh:sc
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_143746430;
struct Object_143746240;
struct Object_143746240_1;
struct Object_143746240_2;
struct Object_143746240_3;
struct Object_143746240_4;
struct Object_143746240_5;
struct Object_143746240_6;
struct Object_143746240_7;
struct Object_143746240
{
    int n00;                            // 0x00
};
struct Object_143746240_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143746240_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_143746240_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143746240_4
{
    long long _unk0x00[7];
};
struct Object_143746240_5
{
    void* _unk0x00[1];
    int _unk0x08;
};
struct Object_143746240_6
{
    void* _unk0x00[2];
};
struct Object_143746240_7
{
    unsigned char n00;                  // 0x00
};

void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_0000000143745FC0(void*);   // 0x0000000143745FC0
void* sub_0000000143746060(void*, void*, void*);   // 0x0000000143746060
void* sub_0000000143746140(void*);   // 0x0000000143746140
void* sub_0000000143746150(void*);   // 0x0000000143746150
void* sub_0000000143746430(Object_143746430*, void*, void*, void*);   // 0x0000000143746430
void* sub_00000001437465D0(void*, void*, void*);   // 0x00000001437465D0
void* sub_00000001437476F0(void*);   // 0x00000001437476F0

struct Value_143746240_1
{
    ~Value_143746240_1();   // 0x0000000143746BA0
    long long _unk0x00[7];
};
Value_143746240_1 sub_00000001437467E0(void*, unsigned short, void*);   // 0x00000001437467E0
// iblis: differs the object is seen here through a placeholder type of this unit

struct Class_143746240
{
    Class_143746240(void* pArg2, void* pArg3, Object_143746240* pArg4);
};

// 0x0000000143746240
Class_143746240::Class_143746240(void* pArg2, void* pArg3, Object_143746240* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = pArg4->n00;
    Object_143746240_1 tLocal4;
    void* pLocal3 = &tLocal4;
    Object_143746240_3 tLocal6;
    void* pLocal5 = ((Object_143746240_2*)sub_00000001437465D0(&tLocal6, Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg2), &nLocal2))->p08;
    Value_143746240_1 tLocal7 = sub_00000001437467E0(pLocal5, 0, sub_0000000143745FC0(pArg3));
    void* pLocal8 = sub_00000001437476F0(&tLocal7);
    Object_143746240_5 tLocal10;
    void* pLocal9 = &tLocal10;
    Object_143746240_6 tLocal11;
    sub_0000000143746430((Object_143746430*)(&tLocal11), Handle_141293D00((Object_140384120*)pLocal9, (Object_140384120_1*)pArg2), &pLocal8, pArg4);
    sub_0000000143746060(((void*)this), sub_0000000143746150(&tLocal11), &((Object_143746240_7*)sub_0000000143746140(&tLocal7))->n00);
    nLocal1 |= 1;
}
