// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F67360;
struct Object_140F58BC0;
struct Object_140F58BC0
{
    void* _unk0x00[5];
};

void sub_0000000140F5B8E0(void*, void*);   // 0x0000000140F5B8E0
void sub_0000000140F668D0(void*, void*);   // 0x0000000140F668D0
void* sub_0000000140F67360(Object_140F67360*, long long, long long);   // 0x0000000140F67360

// 0x0000000140F58BC0
void* sub_0000000140F58BC0(void* pArg1, long long nArg2, long long nArg3)
{
    Object_140F58BC0 tLocal1;
    sub_0000000140F67360((Object_140F67360*)(&tLocal1), nArg2, nArg3);
    void* pLocal2;
    sub_0000000140F668D0(&pLocal2, &tLocal1);
    sub_0000000140F5B8E0(pArg1, &pLocal2);
    return pArg1;
}
