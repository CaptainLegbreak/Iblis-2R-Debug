// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_143D53580;
struct Object_143D53580_1;
struct Object_143D53580_2;
struct Object_143D53580_3;
struct Object_143D7BFB0;
struct sub_0000000143CA1600_Record;
struct Object_143D53580_3
{
    char _unk0x00[0xF0];
};
struct Object_143D53580_2
{
    char _unk0x00[0xF0];
};
struct Object_143D53580_1
{
    void* _unk0x00[6];
};
struct Object_143D53580
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_140385960
{
    char _unk0x00[0x30];
};
struct sub_0000000143CA1600_Record
{
    char _unk0x00[0x510300];
    unsigned char tMember510300;            // 0x510300
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
int sub_0000000143C001B0(void*);   // 0x0000000143C001B0
float sub_0000000143C643E0(void*);   // 0x0000000143C643E0
void sub_0000000143C6DE80(void*, void*);   // 0x0000000143C6DE80
void* sub_0000000143C7A790(void*, int);   // 0x0000000143C7A790
void sub_0000000143C7C260(void*);   // 0x0000000143C7C260
int sub_0000000143C89320(void*);   // 0x0000000143C89320
bool sub_0000000143C8A2C0(void*);   // 0x0000000143C8A2C0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D07540(void*, int, void*, void*);   // 0x0000000143D07540
void* sub_0000000143D07690(void*, int, void*, void*, void*);   // 0x0000000143D07690
int sub_0000000143D1BFC0(void*, void*, void*, void*, unsigned char);   // 0x0000000143D1BFC0
bool sub_0000000143D50B20(void*, void*, void*);   // 0x0000000143D50B20
void* sub_0000000143D6CF90(void*, void*);   // 0x0000000143D6CF90
void* sub_0000000143D78330(void*);   // 0x0000000143D78330
void* sub_0000000143D7B510(void*);   // 0x0000000143D7B510
void* sub_0000000143D7BF90(void*);   // 0x0000000143D7BF90
int sub_0000000143D7BFB0(Object_143D7BFB0*, int);   // 0x0000000143D7BFB0
void* sub_0000000143D7C820(void*);   // 0x0000000143D7C820

// 0x0000000143D53580
void sub_0000000143D53580(Object_143D53580** pArg1, void* pArg2, void* pArg3)
{
    if (*pArg1)
    {
        Object_140385960 tLocal1;
        sub_0000000140385960(&tLocal1);
        if (sub_0000000143D50B20(pArg1, pArg2, &tLocal1))
        {
            for (long long nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_0000000143D7C820(pArg3); ++nLocal2)
            {
                Object_143D7BFB0* pLocal3 = (Object_143D7BFB0*)sub_0000000143D6CF90(pArg3, (void*)nLocal2);
                for (int nLocal4 = 0; nLocal4 < sub_0000000143C001B0(sub_0000000143D7BF90(pLocal3)); ++nLocal4)
                {
                    if (sub_0000000143D7BFB0(pLocal3, nLocal4) == 2)
                    {
                        Buffer tLocal5;
                        InlineString16(&tLocal5);
                        Object_143D53580_1 tLocal6;
                        sub_0000000143C7A790(&tLocal6, 1);
                        void* pLocal7 = &(*pArg1)->nF0;
                        void* pLocal8 = sub_0000000143D7B510(pLocal3);
                        if (sub_0000000143D1BFC0(pLocal7, pLocal8, &tLocal5, &tLocal6, 0) == 2)
                        {
                            sub_0000000143C8A2C0(&tLocal6);
                            void* pLocal9 = &sub_0000000143CA1600()->tMember510300;
                            Object_143D53580_2 tLocal10;
                            void* pLocal11 = sub_0000000143D07690(&tLocal10, 9, &tLocal1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(sub_0000000143D7B510(pLocal3)), &tLocal5);
                            sub_0000000143C6DE80(pLocal9, pLocal11);
                            sub_0000000143C643E0(&tLocal10);
                        }
                        else
                        {
                            sub_0000000143C8A2C0(&tLocal6);
                            void* pLocal12 = &sub_0000000143CA1600()->tMember510300;
                            Object_143D53580_3 tLocal13;
                            void* pLocal14 = sub_0000000143D07540(&tLocal13, 9, &tLocal1, sub_0000000143D78330(pLocal3));
                            sub_0000000143C6DE80(pLocal12, pLocal14);
                            sub_0000000143C643E0(&tLocal13);
                        }
                        sub_0000000143C7C260(&tLocal6);
                        FreeBuffer(tLocal5);
                        break;
                        FreeBuffer(tLocal5);
                    }
                }
            }
        }
        sub_0000000140356AD0(&tLocal1);
    }
}
