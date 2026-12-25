// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1C7D0;
struct Object_143D1C7D0_1;
struct Object_143D1C7D0_2;
struct Object_143D426B0;
struct Object_143D1C7D0_2
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D1C7D0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_143D1C7D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1E187];
    unsigned char n1E188;                   // 0x1E188
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B67A0(void*);   // 0x00000001404B67A0
int sub_0000000143C89320(void*);   // 0x0000000143C89320
void sub_0000000143CA1230(void*, int);   // 0x0000000143CA1230
bool sub_0000000143D254E0(void*, void*, void*, unsigned char, void*);   // 0x0000000143D254E0
void* sub_0000000143D42310(void*, void*);   // 0x0000000143D42310
bool sub_0000000143D426B0(Object_143D426B0*);   // 0x0000000143D426B0
void* sub_0000000143D42830(void*);   // 0x0000000143D42830
bool sub_0000000143D48510(void*, void*);   // 0x0000000143D48510
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D1C7D0
bool sub_0000000143D1C7D0(Object_143D1C7D0* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    bool bLocal1 = false;
    void* pLocal2;
    if (sub_0000000143D254E0(pArg1, (void*)(unsigned long long)(unsigned int)sub_0000000143C89320(pArg2), &pLocal2, 0, pArg4))
    {
        void* pLocal3 = &pArg1->n1E188;
        Object_143D426B0* pLocal4 = (Object_143D426B0*)sub_0000000143D42310(pLocal3, pLocal2);
        if (sub_0000000143D426B0(pLocal4) && sub_00000001404B6780(&((Object_143D1C7D0_1*)sub_0000000143D42830(pLocal4))->n48))
        {
            bLocal1 = true;
            sub_0000000143CA1230(pArg3, *(int*)sub_00000001404B67A0(&((Object_143D1C7D0_2*)sub_0000000143D42830(pLocal4))->n48));
        }
    }
    return bLocal1;
}
