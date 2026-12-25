// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BB9F90;
struct Object_140BB9F90
{
    long long _unk0x00[34];
};

int sub_0000000140495C10(char*, char const*, ...);   // 0x0000000140495C10
bool sub_00000001419A8ED0(void*);   // 0x00000001419A8ED0

// 0x0000000140BB9F90
bool sub_0000000140BB9F90(void* pArg1, void* pArg2)
{
    Object_140BB9F90 tLocal1;
    sub_0000000140495C10((char*)(&tLocal1), "%s\\%s%s", (void*)"data\\global\\items", pArg1, pArg2);
    return sub_00000001419A8ED0(&tLocal1);
}
