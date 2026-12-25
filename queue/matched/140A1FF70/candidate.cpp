// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A1FF70;
struct Object_140A1FF70_1;
struct Object_140A1FF70
{
    void* p00;                          // 0x00
};
struct Object_140A1FF70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790

// 0x0000000140A1FF70
void* sub_0000000140A1FF70(void* pArg1, void* pArg2)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_140A1FF70*)MemberEnd(pArg1, &pLocal2))->p00))
    {
        return &((Object_140A1FF70_1*)sub_00000001403574B0(&pLocal1))->n10;
    }
    return 0;
}
