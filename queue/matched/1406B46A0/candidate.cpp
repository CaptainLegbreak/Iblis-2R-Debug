// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406A3DD0;
struct Object_1406B46A0;
struct Object_1406B46A0_1;
struct Object_1406B46A0_2;
struct Object_1406B46A0_2
{
    void* _unk0x00[5];
};
struct Object_1406B46A0_1
{
    void* _unk0x00[4];
};
struct Object_1406B46A0
{
    char _unk0x00[0x458];
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};

int sub_00000001406A3DD0(Object_1406A3DD0*);   // 0x00000001406A3DD0
void* sub_00000001406B49D0(void*);   // 0x00000001406B49D0
void sub_00000001406B4BC0(void*);   // 0x00000001406B4BC0
void* sub_00000001406B5FD0(void*, void*, void*, void*);   // 0x00000001406B5FD0
void* sub_00000001406B62F0(void*, void*, void*, void*);   // 0x00000001406B62F0
void sub_00000001406B73F0(void*);   // 0x00000001406B73F0
bool sub_00000001406B75C0(void*);   // 0x00000001406B75C0
void* sub_00000001406B7660(void*);   // 0x00000001406B7660
void* sub_00000001406BAB00(void*);   // 0x00000001406BAB00
void sub_00000001415EB530(void*, int, unsigned char);   // 0x00000001415EB530
void sub_00000001415EB980(void*, int, void*);   // 0x00000001415EB980

// 0x00000001406B46A0
void sub_00000001406B46A0(Object_1406B46A0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1406A3DD0* pLocal1 = (Object_1406A3DD0*)sub_00000001406B49D0(pArg1);
    if (pLocal1 && (unsigned long long)sub_00000001406BAB00(&pArg1->n458) <= (unsigned long long)(long long)sub_00000001406A3DD0(pLocal1))
    {
        int nLocal2 = (int)sub_00000001406BAB00(&pArg1->n458);
        sub_00000001415EB530(pLocal1, nLocal2, 1);
        sub_00000001415EB980(pLocal1, nLocal2, pArg3);
        void* pLocal3 = &pArg1->n458;
        Object_1406B46A0_1 tLocal4;
        sub_00000001406B62F0(pLocal3, &tLocal4, pArg2, &nLocal2);
        if (sub_00000001406B75C0(pArg4))
        {
            void* pLocal5 = &pArg1->n478;
            Object_1406B46A0_2 tLocal6;
            sub_00000001406B5FD0(pLocal5, &tLocal6, &nLocal2, sub_00000001406B7660(pArg4));
        }
        sub_00000001406B4BC0(pArg1);
    }
    sub_00000001406B73F0(pArg4);
}
