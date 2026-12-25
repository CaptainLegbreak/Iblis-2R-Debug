// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A11A80;
struct Object_140A11A80_1;
struct Object_140A11A80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140A11A80
{
    void* _unk0x00[2];
};

bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* FindMember(void*, void*, void*);   // 0x000000014035CEF0
void* MemberEnd(void*, void*);   // 0x000000014035E790
void sub_00000001403D4C20(void*);   // 0x00000001403D4C20
void* sub_00000001403DBB70(void*, void*);   // 0x00000001403DBB70
bool sub_0000000140A1FE60(void*);   // 0x0000000140A1FE60

// 0x0000000140A11A80
bool sub_0000000140A11A80(void* pArg1, void* pArg2)
{
    void* pLocal1;
    FindMember(pArg1, &pLocal1, pArg2);
    Object_140A11A80 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)MemberEnd(pArg1, &tLocal2)))
    {
        void* pLocal3 = &((Object_140A11A80_1*)sub_00000001403574B0(&pLocal1))->n10;
        void* pLocal4;
        sub_00000001403DBB70(pLocal3, &pLocal4);
        bool bLocal5 = !sub_0000000140A1FE60(&pLocal4);
        sub_00000001403D4C20(&pLocal4);
        return bLocal5;
    }
    return false;
}
