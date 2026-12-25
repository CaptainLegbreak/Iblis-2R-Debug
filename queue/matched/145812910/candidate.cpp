// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_140A26150;
struct Object_145812700_1;
struct Object_145812910;
struct Object_145812910_1;
struct Object_145812910_2;
struct Object_145812910_3;
struct Object_145812910
{
    long long _unk0x00[18];
};
struct Object_145812910_1
{
    void* _unk0x00[6];
};
struct Object_145812910_2
{
    void* _unk0x00[5];
};
struct Object_145812910_3
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140A18E40(void*, int, int);   // 0x0000000140A18E40
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_000000014487EC50(void*);   // 0x000000014487EC50
void sub_000000014487F5D0(void*, void(*)(void*));   // 0x000000014487F5D0
bool sub_0000000145807FF0(void*, void*);   // 0x0000000145807FF0
void* sub_0000000145812700(void*, Object_145812700_1*);   // 0x0000000145812700
void* sub_0000000145812790(void*, void*);   // 0x0000000145812790
void* sub_0000000145812C00(void*);   // 0x0000000145812C00
void* sub_0000000145812C30(void*);   // 0x0000000145812C30
void* sub_0000000145812C70(void*, void*);   // 0x0000000145812C70
void* sub_0000000145812CB0(void*, void*);   // 0x0000000145812CB0

// 0x0000000145812910
void* sub_0000000145812910(void* pArg1, void* pArg2)
{
    Object_145812910 tLocal1;
    sub_0000000140A18E40(&tLocal1, 16, 1);
    void* pLocal2;
    sub_0000000145812C70(pArg2, &pLocal2);
    void* pLocal3;
    for (; sub_0000000145807FF0(&pLocal2, sub_0000000145812CB0(pArg2, &pLocal3)); sub_0000000145812C30(&pLocal2))
    {
        Object_145812910_1 tLocal5;
        void* pLocal4 = sub_00000001403BD1A0(sub_00000001403BD140(&tLocal1, sub_0000000145812700(&tLocal5, (Object_145812700_1*)sub_0000000145812C00(&pLocal2))), (void*)", ");
        Object_145812910_2 tLocal7;
        void* pLocal6 = sub_0000000145812790(&tLocal7, &((Object_145812910_3*)sub_0000000145812C00(&pLocal2))->n50);
        void* pLocal8 = sub_00000001403BD140(pLocal4, pLocal6);
        sub_000000014487F5D0(pLocal8, (void(*)(void*))sub_000000014487EC50);
        FreeBuffer(*(Buffer*)(&tLocal7));
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
    sub_0000000140A26150((Object_140A26150*)(&tLocal1), pArg1);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&tLocal1));
    return pArg1;
}
