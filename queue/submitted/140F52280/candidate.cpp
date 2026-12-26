// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140787BD0;
struct Object_140F67580;
struct Object_140F52280;
struct Object_140F52280_1;
struct Object_140F52280_2;
struct Object_140F52280_3;
struct Object_140F52280_4;
struct Object_140F52280
{
    long long _unk0x00[32];
};
struct Object_140F52280_1
{
    void* _unk0x00[406];
};
struct Object_140F52280_2
{
    unsigned char _unk0x00;
    unsigned char _unk0x01;
    unsigned char _unk0x02;
};
struct Object_140F52280_3
{
    long long _unk0x00[32];
};
struct Object_140F52280_4
{
    void* p00;                          // 0x00
};

extern void* g_00000001499F0368;   // 0x00000001499F0368
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_000000014041E530(void*);   // 0x000000014041E530
void sub_0000000140787BD0(Object_140787BD0*);   // 0x0000000140787BD0
void sub_0000000140F52A00(int, void*, void*, void*, void*, void*, unsigned char*, unsigned char);   // 0x0000000140F52A00
bool sub_0000000140F54750(void*);   // 0x0000000140F54750
void* sub_0000000140F67580(Object_140F67580*);   // 0x0000000140F67580
bool sub_0000000140F8E3B0(void*, void*, void*, void*, void*);   // 0x0000000140F8E3B0
void* sub_00000001419FA770(void*);   // 0x00000001419FA770
namespace sub_00000001419FADA0_SaveFile { 
void* sub_00000001419FADA0(void*, void*);   // 0x00000001419FADA0
// iblis: differs the way it is written here gives the same code, and the types are placeholders
}
int sub_0000000143776CB0(char*, char*);   // 0x0000000143776CB0
void* bcGetExtension(char*);   // 0x000000014378ED70
void sub_000000014378EE30(void*);   // 0x000000014378EE30

// 0x0000000140F52280
void sub_0000000140F52280(void* pArg1, void* pArg2)
{
    void* pLocal1 = c_str(sub_00000001419FA770(pArg2));
    void* pLocal2 = g_00000001499F0368;
    void* pLocal3 = bcGetExtension((char*)pLocal1);
    if (!sub_0000000143776CB0((char*)pLocal3, (char*)pLocal2))
    {
        Object_140F52280 tLocal4;
        sub_0000000140381040(*(char(*)[0x100])&tLocal4, "%s", pLocal1);
        sub_000000014378EE30(&tLocal4);
        if (sub_0000000140F54750(&tLocal4))
        {
            Object_140F52280_1 tLocal5;
            sub_0000000140F67580((Object_140F67580*)(&tLocal5));
            Object_140F52280_2 tLocal8 = {};
            unsigned char nLocal6 = 0;
            Object_140F52280_3 tLocal7;
            if (sub_0000000140F8E3B0(pArg2, &tLocal7, &tLocal5, &tLocal8, &nLocal6))
            {
                unsigned char nLocal9 = nLocal6;
                void* pLocal11;
                void* pLocal10 = ((Object_140F52280_4*)sub_00000001419FADA0_SaveFile::sub_00000001419FADA0(pArg2, &pLocal11))->p00;
                void* pLocal12 = pLocal10;
                void* pLocal13 = c_str(sub_000000014041E530(pArg1));
                sub_0000000140F52A00(1, 0, pLocal13, &tLocal7, pLocal12, &tLocal5, (unsigned char*)(&tLocal8), nLocal9);
            }
            sub_0000000140787BD0((Object_140787BD0*)(&tLocal5));
        }
    }
}
