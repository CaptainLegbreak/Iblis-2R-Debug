// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8C170;
struct Object_143D8C170_1;
struct Object_143D8C170_1
{
    char _unk0x00[0x50];
};
struct Object_143D8C170
{
    void* _unk0x00[4];
};

extern char g_0000000148666203[];   // 0x0000000148666203
void* sub_00000001403C3F20(void*, unsigned char, void*);   // 0x00000001403C3F20
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void sub_0000000143D95590(void*, void*, void*, void*, void*, void*);   // 0x0000000143D95590
void sub_0000000143D9A410(void*);   // 0x0000000143D9A410
void* sub_0000000143D9FC30(void*);   // 0x0000000143D9FC30
void* sub_0000000143D9FE30(void*);   // 0x0000000143D9FE30
void* sub_0000000143DA02C0(void*);   // 0x0000000143DA02C0
void* sub_0000000143DA0660(void*);   // 0x0000000143DA0660
void sub_000000014498E110(void*, void*);   // 0x000000014498E110

// 0x0000000143D8C170
void sub_0000000143D8C170(void** pArg1, void* pArg2)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_0000000143D91F90(*pArg1);
        Object_143D8C170 tLocal2;
        sub_000000014498E110(pLocal1, &tLocal2);
        for (Object_143D8C170_1* pLocal3 = (Object_143D8C170_1*)sub_0000000143D9FC30(&tLocal2); (void*)pLocal3 != (void*)sub_0000000143D9FE30(&tLocal2); ++pLocal3)
        {
            int nLocal4 = 0;
            void* pLocal5 = sub_0000000143DA02C0(pLocal3);
            void* pLocal6 = sub_0000000143DA0660(pLocal3);
            int nLocal7 = sub_00000001403C3F20(pLocal6, 64, nullptr) == (void*)-1 ? 1 : 2;
            sub_0000000143D95590(pArg2, sub_0000000143DA0660(pLocal3), g_0000000148666203, &nLocal7, &pLocal5, &nLocal4);
        }
        sub_0000000143D9A410(&tLocal2);
    }
}
