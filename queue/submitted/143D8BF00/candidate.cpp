// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D8BF00;
struct Object_143D8BF00_1;
struct Object_143D8BF00_2;
struct Object_143D957A0;
struct Object_143D8BF00_2
{
    char _unk0x00[0x20];
};
struct Object_143D8BF00_1
{
    char _unk0x00[0x60];
};
struct Object_143D8BF00
{
    char _unk0x00[0x18];
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
void* sub_0000000143D91F90(void*);   // 0x0000000143D91F90
void* sub_0000000143D957A0(Object_143D957A0*, void*, void*, void*, void*, void*);   // 0x0000000143D957A0
void sub_0000000143D9A3F0(void*);   // 0x0000000143D9A3F0
void* sub_0000000143D9FAF0(void*);   // 0x0000000143D9FAF0
void* sub_0000000143D9FBD0(void*);   // 0x0000000143D9FBD0
void* sub_0000000143D9FC10(void*);   // 0x0000000143D9FC10
void* sub_0000000143D9FE10(void*);   // 0x0000000143D9FE10
void* sub_0000000143D9FE50(void*);   // 0x0000000143D9FE50
void* sub_0000000143DA02A0(void*);   // 0x0000000143DA02A0
void* sub_0000000143DA02E0(void*);   // 0x0000000143DA02E0
void* sub_0000000143DA0340(void*);   // 0x0000000143DA0340
void sub_000000014498E030(void*, void*);   // 0x000000014498E030
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143D8BF00
void sub_0000000143D8BF00(void** pArg1, Object_143D957A0* pArg2)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_0000000143D91F90(*pArg1);
        Object_143D8BF00 tLocal2;
        sub_000000014498E030(pLocal1, &tLocal2);
        for (Object_143D8BF00_1* pLocal3 = (Object_143D8BF00_1*)sub_0000000143D9FC10(&tLocal2); (void*)pLocal3 != (void*)sub_0000000143D9FE10(&tLocal2); ++pLocal3)
        {
            Object_143D8BF00_2 tLocal4;
            sub_0000000144B4B120(&tLocal4);
            sub_0000000143CA1230(&tLocal4, (int)sub_0000000143D9FAF0(sub_0000000143DA0340(pLocal3)));
            void* pLocal5 = sub_0000000143D9FAF0(sub_0000000143DA0340(pLocal3));
            void* pLocal6 = sub_0000000143DA02A0(pLocal3);
            int nLocal7 = sub_00000001403975D0(sub_0000000143D9FE50(sub_0000000143DA0340(pLocal3))) ? 1 : 2;
            void* pLocal8 = sub_00000001403975D0(sub_0000000143D9FE50(sub_0000000143DA0340(pLocal3))) ? sub_0000000143D9FBD0(sub_0000000143DA0340(pLocal3)) : sub_0000000143D9FE50(sub_0000000143DA0340(pLocal3));
            void* pLocal9 = pLocal8;
            void* pLocal10 = sub_00000001403975D0(sub_0000000143D9FE50(sub_0000000143DA02E0(pLocal3))) ? sub_0000000143D9FBD0(sub_0000000143DA02E0(pLocal3)) : sub_0000000143D9FE50(sub_0000000143DA02E0(pLocal3));
            void* pLocal11 = pLocal10;
            sub_0000000143D957A0(pArg2, pLocal11, pLocal9, &nLocal7, &pLocal6, &pLocal5);
            sub_0000000144B4B170(&tLocal4);
        }
        sub_0000000143D9A3F0(&tLocal2);
    }
}
