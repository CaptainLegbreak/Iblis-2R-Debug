// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BB3940;
struct Object_143BB3790;
struct Object_143BB3790
{
    void* _unk0x00[2];
};

void sub_0000000143BB3940(Object_143BB3940*, void*, void*);   // 0x0000000143BB3940
int sub_0000000143BB42E0(void*, int, int, int, void*);   // 0x0000000143BB42E0

// 0x0000000143BB3790
int sub_0000000143BB3790(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_143BB3790 tLocal1;
    sub_0000000143BB3940((Object_143BB3940*)(&tLocal1), pArg1, pArg2);
    return sub_0000000143BB42E0(&tLocal1, nArg3, nArg4, nArg5, pArg6);
}
