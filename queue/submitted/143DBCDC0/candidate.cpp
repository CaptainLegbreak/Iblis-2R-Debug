// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DBCDC0;
struct Object_143DBCDC0_1;
struct Object_143DBCDC0_1
{
    char _unk0x00[0x28];
};
struct Object_143DBCDC0
{
    unsigned char n00;                      // 0x00
};

void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void* sub_0000000143DBDE90(void*, unsigned char);   // 0x0000000143DBDE90
void* sub_0000000143DBEC60(void*);   // 0x0000000143DBEC60
bool sub_0000000144A005C0(void*);   // 0x0000000144A005C0
void sub_0000000144A00B30(void*, void*);   // 0x0000000144A00B30

// 0x0000000143DBCDC0
void sub_0000000143DBCDC0(void** pArg1)
{
    if (*pArg1)
    {
        void* pLocal1 = sub_0000000143DBEC60(*pArg1);
        if (sub_0000000144A005C0(pLocal1))
        {
            Object_143DBCDC0 tLocal2 = {};
            Object_143DBCDC0_1 tLocal3;
            sub_0000000143DBDE90(&tLocal3, tLocal2.n00);
            sub_0000000144A00B30(pLocal1, &tLocal3);
            sub_0000000140C8B890(&tLocal3);
        }
    }
}
