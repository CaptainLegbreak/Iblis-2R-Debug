// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C8CB50;
struct Object_143C8CB50_1;
struct Object_143C8CB50_2;
struct Object_143C8CB50_3;
struct Object_143C969D0;
struct Object_143DA9A80;
struct Object_143C8CB50_3
{
    void* _unk0x00[6];
};
struct Object_143C8CB50_2
{
    char _unk0x00[0x28];
};
struct Object_143C8CB50_1
{
    void* _unk0x00[3];
};
struct Object_143C8CB50
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
void* sub_0000000143C969D0(Object_143C969D0*, void*);   // 0x0000000143C969D0
void* sub_0000000143C96AC0(void*, void*);   // 0x0000000143C96AC0
bool sub_0000000143D1B7C0(void*, void*, void*, void*);   // 0x0000000143D1B7C0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143D1CC30(void*, void*, void*);   // 0x0000000143D1CC30
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a destructor, called for a part of the object
void* sub_0000000144B4C650(void*, void*);   // 0x0000000144B4C650

// 0x0000000143C8CB50
void sub_0000000143C8CB50(Object_143C8CB50* pArg1, void* pArg2, Object_143C969D0* pArg3)
{
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8CB50_1 tLocal1;
        sub_0000000143C7A760(&tLocal1);
        void* pLocal2 = &pArg1->p2878->nF0;
        int nLocal3 = sub_0000000143D1CC30(pLocal2, pArg2, &tLocal1);
        if (nLocal3 == 2 && !sub_0000000143C89F40(&tLocal1))
            sub_0000000143C96AC0(pArg3, pArg2);
        else
        {
            for (unsigned int nLocal4 = 0; (unsigned long long)(long long)(int)nLocal4 < (unsigned long long)sub_0000000143C89F40(&tLocal1) && nLocal4 < 20; ++nLocal4)
            {
                Object_143C8CB50_2 tLocal5;
                sub_0000000144B4C650(&tLocal5, sub_0000000143C7D480(&tLocal1, (void*)(long long)(int)nLocal4));
                Buffer tLocal6;
                InlineString16(&tLocal6);
                Object_143C8CB50_3 tLocal7;
                sub_0000000143C7A790(&tLocal7, 0);
                void* pLocal8 = &pArg1->p2878->nF0;
                if (sub_0000000143D1B7C0(pLocal8, &tLocal5, &tLocal6, &tLocal7))
                {
                    sub_0000000143C8A2C0(&tLocal7);
                    sub_0000000143C969D0(pArg3, &tLocal6);
                }
                sub_0000000143C7C260(&tLocal7);
                FreeBuffer(tLocal6);
                sub_0000000144B4C600(&tLocal5);
            }
        }
        sub_0000000143C7C240(&tLocal1);
    }
}
