// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F4720;
struct Object_1457F4720
{
    void* _unk0x00[2];
};

extern char g_000000014B89DE60[];   // 0x000000014B89DE60
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10

// 0x00000001457F4720
int sub_00000001457F4720()
{
    if (!*(long long*)g_000000014B89DE60)
    {
        void* pLocal2;
        void* pLocal1 = sub_00000001403EF270(&pLocal2);
        Object_1457F4720 tLocal3;
        *(long long*)g_000000014B89DE60 = (long long)sub_0000000140347B20(sub_00000001403EFA10(pLocal1, &tLocal3)) % 0xFFFFFFFBLL;
    }
    *(long long*)g_000000014B89DE60 = (unsigned long long)(*(long long*)g_000000014B89DE60 * 0x10A860C1) % 0xFFFFFFFBLL;
    return *(int*)g_000000014B89DE60;
}
