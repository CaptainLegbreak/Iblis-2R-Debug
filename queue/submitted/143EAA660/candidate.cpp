// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Bytes_143EAA660 { char a[1]; };
struct Element_143EAAA90;
struct Object_143EAA660;
struct Object_143EAA660
{
    long long _unk0x00[32];
};

struct Array_143EAAA90
{
    Element_143EAAA90& operator[](unsigned long long);   // 0x0000000143EAAA90
    void* _unk0x00[1];
};
extern char g_000000014B82C120[];   // 0x000000014B82C120
void* sub_0000000140503460(void*, void*);   // 0x0000000140503460
void sub_0000000143EAA9E0(void*, void*, void*);   // 0x0000000143EAA9E0

// 0x0000000143EAA660
void* sub_0000000143EAA660(void* pArg1, void* pArg2)
{
    int nLocal1 = (int)((unsigned long long)sub_0000000140503460(&((Bytes_143EAA660*)(&((Object_143EAA660*)&((Array_143EAAA90*)g_000000014B82C120)->operator[](0))[0]))->a[0], pArg2) / 0x1500);
    int nLocal2 = (int)((unsigned long long)sub_0000000140503460(&((Bytes_143EAA660*)(&((Object_143EAA660*)&((Array_143EAAA90*)g_000000014B82C120)->operator[]((long long)nLocal1))[0]))->a[0], pArg2) / 256);
    sub_0000000143EAA9E0(pArg1, &nLocal1, &nLocal2);
    return pArg1;
}
