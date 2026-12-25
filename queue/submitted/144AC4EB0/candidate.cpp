// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144ABE670;
struct Object_144AC4EB0;
struct Object_144AC4EB0_1;
struct Object_144AC4EB0_2;
struct Object_144AC4EB0_3;
struct Object_144AC4EB0_3
{
    char _unk0x00[0x10];
};
struct Object_144AC4EB0_2
{
    char _unk0x00[0x10];
};
struct Object_144AC4EB0_1
{
    char _unk0x00[0x10];
};
struct Object_144AC4EB0
{
    char _unk0x00[0x10];
};
struct Object_144ABE670
{
    char _unk0x00[0x130];
};

void* sub_0000000144A2F5D0(void*, void*);   // 0x0000000144A2F5D0
void* sub_0000000144A2F710(void*, void*);   // 0x0000000144A2F710
void* sub_0000000144A2FA90(void*, void*);   // 0x0000000144A2FA90
void* sub_0000000144A30EC0(void*, void*, void*);   // 0x0000000144A30EC0
void* sub_0000000144A31000(void*, void*, void*);   // 0x0000000144A31000
void* sub_0000000144A31380(void*, void*, void*);   // 0x0000000144A31380
int sub_0000000144ABE0D0(void*);   // 0x0000000144ABE0D0
int sub_0000000144ABE580(int);   // 0x0000000144ABE580
void* sub_0000000144ABE670(Object_144ABE670*, int, void*, int, void*, int);   // 0x0000000144ABE670
void sub_0000000144ABE810(void*);   // 0x0000000144ABE810
int sub_0000000144AC1CC0();   // 0x0000000144AC1CC0
void sub_0000000144AC50B0(void*, void*, void*);   // 0x0000000144AC50B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144AC5D50(void*, void*, void*);   // 0x0000000144AC5D50
void* sub_0000000144AC7F90(int);   // 0x0000000144AC7F90
void* sub_0000000144ACBB80(void*, void*);   // 0x0000000144ACBB80
void* sub_0000000144ACD190(void*, void*, void*);   // 0x0000000144ACD190
int sub_0000000144ADCA50(void*);   // 0x0000000144ADCA50
void* sub_0000000144B0C330(void*);   // 0x0000000144B0C330

// 0x0000000144AC4EB0
void sub_0000000144AC4EB0(void* pArg1, void* pArg2, void* pArg3)
{
    do
    {
        if (sub_0000000144ABE0D0(sub_0000000144AC7F90(0)) <= 1 && sub_0000000144ABE580(sub_0000000144AC1CC0()) <= 1 && sub_0000000144AC1CC0())
        {
            void* pLocal1 = sub_0000000144AC7F90(0);
            int nLocal2 = sub_0000000144AC1CC0();
            Object_144ABE670 tLocal3;
            sub_0000000144ABE670(&tLocal3, nLocal2, pLocal1, 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\low\\rpc\\rpc_connection.cpp", 464);
            Object_144AC4EB0 tLocal4;
            void* pLocal5 = sub_0000000144A2F710(&tLocal3, sub_0000000144A31000(&tLocal4, (void*)"event", (void*)"rpc_decode_message_body"));
            Object_144AC4EB0_1 tLocal6;
            void* pLocal7 = sub_0000000144A30EC0(&tLocal6, (void*)"class", (void*)"rpc::Connection");
            void* pLocal8 = sub_0000000144A2F5D0(pLocal5, pLocal7);
            Object_144AC4EB0_2 tLocal9;
            void* pLocal10 = sub_0000000144A31380(&tLocal9, (void*)"method", (void*)"DecodeMessageBody");
            void* pLocal11 = sub_0000000144A2FA90(pLocal8, pLocal10);
            Object_144AC4EB0_3 tLocal12;
            void* pLocal13 = sub_0000000144ACD190(&tLocal12, (void*)"header", pArg3);
            sub_0000000144ACBB80(pLocal11, pLocal13);
            sub_0000000144ABE810(&tLocal3);
        }
    } while (0);
    if (sub_0000000144ADCA50(sub_0000000144B0C330(pArg3)) == 254)
    {
        sub_0000000144AC5D50(pArg1, pArg2, pArg3);
        return;
    }
    sub_0000000144AC50B0(pArg1, pArg2, pArg3);
}
