// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F51D00;
struct Object_140F54A90_Arg1;
struct Object_140F54A90_Arg1
{
    char _unk0x00[0x10];
};
struct Object_140F51D00
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned long long n08;                 // 0x08
};

extern char g_000000014A890FF0[];   // 0x000000014A890FF0
extern char g_000000014A891000[];   // 0x000000014A891000
extern char g_000000014A891018[];   // 0x000000014A891018
extern char g_000000014A89BA00[];   // 0x000000014A89BA00
bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
void sub_00000001404B7B80(void*);   // 0x00000001404B7B80
void sub_00000001405FE5F0(void*, void*);   // 0x00000001405FE5F0
bool sub_0000000140F54A90(Object_140F54A90_Arg1);   // 0x0000000140F54A90
bool sub_0000000140F6A8C0(int);   // 0x0000000140F6A8C0
void* sub_0000000140F6B7C0(void*);   // 0x0000000140F6B7C0
void* sub_0000000140F6BB50(void*, void*);   // 0x0000000140F6BB50

// 0x0000000140F51D00
void sub_0000000140F51D00(Object_140F51D00* pArg1)
{
    if (sub_0000000140F54A90(*(Object_140F54A90_Arg1*)pArg1))
    {
        void* pLocal1 = pArg1->n00 == 0 ? g_000000014A891000 : g_000000014A89BA00;
        void* pLocal2 = pLocal1;
        sub_0000000140F6BB50(pLocal2, &((void**)sub_0000000140F6B7C0(pLocal2))[pArg1->n08]);
        void* pLocal3 = pArg1->n00 == 1 ? g_000000014A891018 : g_000000014A890FF0;
        void* pLocal4 = pLocal3;
        if (sub_0000000140F6A8C0(pArg1->n00))
        {
            sub_00000001404B7B80(pLocal4);
            return;
        }
        if (sub_00000001404B6780(pLocal4) && *(unsigned long long*)sub_00000001404B67A0(pLocal4) >= pArg1->n08 && *(void**)sub_00000001404B67A0(pLocal4))
        {
            void* pLocal5 = (char*)*(void**)sub_00000001404B67A0(pLocal4) - 1;
            sub_00000001405FE5F0(pLocal4, &pLocal5);
        }
    }
}
