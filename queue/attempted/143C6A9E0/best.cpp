// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406011F0;
struct Object_1406011F0_1;
struct Object_143C6A9E0;
struct Object_143C6A9E0
{
    long long _unk0x00[6];
};

struct sub_0000000149E89E30_Static
{
    ~sub_0000000149E89E30_Static();   // 0x00000001403A6F00
    void* _unk0x00[1];
};
void* sub_0000000140600EA0(void*, void*);   // 0x0000000140600EA0
void sub_00000001406011F0(Object_1406011F0*, Object_1406011F0_1*);   // 0x00000001406011F0

// 0x0000000143C6A9E0
void* sub_0000000143C6A9E0(void* pArg1, void* pArg2)
{
    Object_143C6A9E0 tLocal2;
    void* pLocal1 = sub_0000000140600EA0(&tLocal2, pArg2);
    sub_00000001406011F0((Object_1406011F0*)pLocal1, (Object_1406011F0_1*)pArg1);
    ((sub_0000000149E89E30_Static*)(&tLocal2))->sub_0000000149E89E30_Static::~sub_0000000149E89E30_Static();
    return pArg1;
}
