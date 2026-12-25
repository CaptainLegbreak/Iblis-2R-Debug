// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14300C390;
struct Object_14300C390_1;
struct Object_14300C390_2;
struct Object_14300C390_3;
struct Object_14300C390_4;
struct Object_14301B190;
struct Object_14300C390_4
{
    void* _unk0x00[2];
};
struct Object_14300C390_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C390_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14300C390_1
{
    void* _unk0x00[3];
};
struct Object_14300C390
{
    void* _unk0x00[3];
};

void* sub_00000001406E6670(void*);   // 0x00000001406E6670
int sub_00000001406E85C0(void*);   // 0x00000001406E85C0
void* sub_0000000141062A10(void*, void*);   // 0x0000000141062A10
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
bool sub_0000000143019790(void*, void*);   // 0x0000000143019790
bool sub_000000014301A0B0(void*);   // 0x000000014301A0B0
void* sub_000000014301A140(void*);   // 0x000000014301A140
void sub_000000014301B190(Object_14301B190*, void*, int);   // 0x000000014301B190
void* sub_000000014301D590(void*, void*);   // 0x000000014301D590
void* sub_000000014301D7F0(void*, void*, void*);   // 0x000000014301D7F0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014300C390
void sub_000000014300C390(void* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = sub_00000001406E85C0(sub_00000001406E6670(pArg2));
    void* pLocal2 = pArg1;
    Object_14300C390 tLocal3;
    sub_000000014301D7F0(pLocal2, &tLocal3, &nLocal1);
    void* pLocal4 = pArg1;
    Object_14300C390_1 tLocal5;
    if (sub_0000000143019790(&tLocal3, sub_000000014301D590(pLocal4, &tLocal5)) && sub_000000014301A0B0(&((Object_14300C390_2*)sub_000000014301A140(&tLocal3))->n08))
    {
        Object_14301B190* pLocal6 = (Object_14301B190*)(&((Object_14300C390_3*)sub_000000014301A140(&tLocal3))->n08);
        Object_14300C390_4 tLocal7;
        Object_14300C390_4* pLocal8 = &tLocal7;
        void* pLocal9 = sub_0000000141062A10(pLocal8, pArg2);
        sub_000000014301B190(pLocal6, pLocal9, nArg3);
    }
    else
        LogWrite((char const*)"AnimationEventHandler", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\animation_event_handler.cpp", 302, (char const*)"Dropping animation timeline event %u with no handler.", nLocal1);
    sub_0000000141066AE0(pArg2);
}
