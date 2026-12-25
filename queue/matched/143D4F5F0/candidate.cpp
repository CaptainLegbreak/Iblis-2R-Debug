// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4F5F0;
struct Object_143D4F5F0_1;
struct Object_143D4F5F0_2;
struct Object_143D4F5F0_2
{
    char _unk0x00[0x28];
};
struct Object_143D4F5F0_1
{
    void* _unk0x00[7];
};
struct Object_143D4F5F0
{
    char _unk0x00[0x28];
};

void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143D512C0(void*, void*, void*);   // 0x0000000143D512C0
void* sub_0000000143D596D0(void*, void*);   // 0x0000000143D596D0
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D66FA0(void*, void*, void*);   // 0x0000000143D66FA0
void sub_0000000143D6C4C0(void*);   // 0x0000000143D6C4C0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
void sub_00000001448C1EC0(void*, void*, void*, void*);   // 0x00000001448C1EC0
void* sub_0000000144B95CF0(void*);   // 0x0000000144B95CF0
void sub_0000000144B95D40(void*);   // 0x0000000144B95D40
// iblis: differs a destructor, called for a part of the object

// 0x0000000143D4F5F0
void sub_0000000143D4F5F0(void** pArg1, void* pArg2, unsigned char nArg3)
{
    if (*pArg1)
    {
        Object_143D4F5F0 tLocal1;
        sub_0000000144B95CF0(&tLocal1);
        if (sub_0000000143D512C0(pArg1, pArg2, &tLocal1))
        {
            void* pLocal2 = sub_0000000143D5EA80(*pArg1);
            Object_143D4F5F0_1 tLocal3;
            Object_143D4F5F0_1* pLocal4 = &tLocal3;
            Object_143D4F5F0_2 tLocal5;
            sub_0000000143D596D0(&tLocal5, sub_0000000143D66FA0(pLocal4, pArg2, &nArg3));
            sub_00000001448C1EC0(pLocal2, sub_0000000143D73AB0(pLocal2), &tLocal1, &tLocal5);
            sub_0000000143D6C4C0(&tLocal5);
        }
        else
            LogWrite((char const*)"BGSChannelService", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 1003, (char const*)"Cannot leave a non-channel stream");
        sub_0000000144B95D40(&tLocal1);
    }
}
