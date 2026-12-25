// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D6DDD0;
struct Object_143D6DDD0_1;
struct Object_143D6DDD0_2;
struct Object_143D6DDD0_2
{
    char _unk0x00[0x820];
    unsigned char n820;                     // 0x820
};
struct Object_143D6DDD0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    Object_143D6DDD0_2* p28;                // 0x28
};
struct Object_143D6DDD0
{
    void* _unk0x00[2];
};

void* sub_0000000143D63D80(void*, void*, void*);   // 0x0000000143D63D80
void* sub_0000000143D65D70(void*, void*);   // 0x0000000143D65D70
void* sub_0000000143D78450(void*);   // 0x0000000143D78450
void* sub_0000000143D79400(void*);   // 0x0000000143D79400
void* sub_0000000143D7A130(void*, void*);   // 0x0000000143D7A130

// 0x0000000143D6DDD0
void* sub_0000000143D6DDD0(Object_143D6DDD0_1* pArg1, int* pArg2)
{
    if (*pArg2 != 0)
    {
        Object_143D6DDD0 tLocal1;
        void* pLocal2 = *(void**)sub_0000000143D65D70(&tLocal1, &pArg1->n00);
        void* pLocal3 = pLocal2;
        void* pLocal4 = sub_0000000143D79400(&pArg1->p28->n820);
        void* pLocal5 = sub_0000000143D78450(&pArg1->p28->n820);
        void* pLocal6 = sub_0000000143D63D80(pLocal5, pLocal4, pLocal3);
        if (pLocal6 != sub_0000000143D79400(&pArg1->p28->n820))
        {
            void* pLocal7 = &pArg1->p28->n820;
            return sub_0000000143D7A130(pLocal7, pLocal6);
        }
    }
}
