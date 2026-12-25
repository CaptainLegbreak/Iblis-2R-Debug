// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1C7D0;
struct Object_143D1CC30_4;
struct Object_143DBCE60;
struct Object_143DBCE60_1;
struct Object_143DBCE60_2;
struct Object_144A009A0;
struct sub_0000000143C7A790_Value;
struct sub_0000000143C7A790_Value
{
    ~sub_0000000143C7A790_Value();   // 0x0000000143C7C260
    // iblis: differs the destructor of the temporary
    void* _unk0x00[6];
};
struct Object_143DBCE60_2
{
    void* _unk0x00[3];
};
struct Object_143DBCE60_1
{
    char _unk0x00[0x20];
};
struct Object_143DBCE60
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

void* sub_0000000143C7A760(void*);   // 0x0000000143C7A760
sub_0000000143C7A790_Value sub_0000000143C7A790(int);   // 0x0000000143C7A790
// iblis: differs the class is given back by value
void sub_0000000143C7C240(void*);   // 0x0000000143C7C240
void* sub_0000000143C7D480(void*, void*);   // 0x0000000143C7D480
void* sub_0000000143C89F40(void*);   // 0x0000000143C89F40
bool sub_0000000143D1C7D0(Object_143D1C7D0*, void*, void*, void*);   // 0x0000000143D1C7D0
int sub_0000000143D1CC30(Object_143D1CC30_4*, void*, void*);   // 0x0000000143D1CC30
void* sub_0000000143DBEC60(void*);   // 0x0000000143DBEC60
bool sub_0000000144A005C0(void*);   // 0x0000000144A005C0
bool sub_0000000144A009A0(Object_144A009A0*, void*);   // 0x0000000144A009A0
void* sub_0000000144B4B120(void*);   // 0x0000000144B4B120
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170

// 0x0000000143DBCE60
bool sub_0000000143DBCE60(Object_143DBCE60** pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (*pArg1)
    {
        Object_144A009A0* pLocal2 = (Object_144A009A0*)sub_0000000143DBEC60(*pArg1);
        if (sub_0000000144A005C0(pLocal2))
        {
            Object_143DBCE60_1 tLocal3;
            sub_0000000144B4B120(&tLocal3);
            Object_143DBCE60_2 tLocal4;
            sub_0000000143C7A760(&tLocal4);
            Object_143D1CC30_4* pLocal5 = (Object_143D1CC30_4*)(&(*pArg1)->nF0);
            sub_0000000143D1CC30(pLocal5, pArg2, &tLocal4);
            Object_143D1C7D0* pLocal6;
            void* pLocal7;
            void* pLocal8;
            bool bLocal9 = sub_0000000143C89F40(&tLocal4) == (void*)1 && (pLocal6 = (Object_143D1C7D0*)(&(*pArg1)->nF0), (pLocal8 = (void*)&static_cast<const sub_0000000143C7A790_Value&>(sub_0000000143C7A790(0)), (pLocal7 = sub_0000000143C7D480(&tLocal4, nullptr), sub_0000000143D1C7D0(pLocal6, pLocal7, &tLocal3, pLocal8))));
            if (bLocal9)
                bLocal1 = sub_0000000144A009A0(pLocal2, &tLocal3);
            sub_0000000143C7C240(&tLocal4);
            sub_0000000144B4B170(&tLocal3);
        }
    }
    return bLocal1;
}
