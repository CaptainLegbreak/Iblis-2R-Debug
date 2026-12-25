// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F4E1F0;
struct Object_140F4E1F0_1;
struct Object_140F4E1F0
{
    long long _unk0x00[34];
};
struct Object_140F4E1F0_1
{
    long long _unk0x00[34];
};

int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
void sub_00000001416D3B80(void*, void*);   // 0x00000001416D3B80

// 0x0000000140F4E1F0
void sub_0000000140F4E1F0(void* pArg1, void* pArg2)
{
    Object_140F4E1F0 tLocal1;
    sub_0000000140495C10((char*)(&tLocal1), "%s\\%s", (void*)"data\\global", pArg1);
    Object_140F4E1F0_1 tLocal2;
    sub_0000000140495C10((char*)(&tLocal2), "%s\\%s", (void*)"data\\global", pArg2);
    sub_00000001416D3B80(&tLocal1, &tLocal2);
}
