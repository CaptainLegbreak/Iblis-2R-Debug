// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2B660;
struct Object_144A2B660_1;
struct Object_144A2B660_1
{
    char _unk0x00[0x30];
};
struct Object_144A2B660
{
    char _unk0x00[0x28];
};

float sub_00000001449D46B0(void*);   // 0x00000001449D46B0
void sub_0000000144A36800(void*, void*);   // 0x0000000144A36800
int sub_0000000144A38B20(void*);   // 0x0000000144A38B20
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void* sub_0000000144AB7170(void*);   // 0x0000000144AB7170
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144AC3540(void*, void*);   // 0x0000000144AC3540
void* sub_0000000144E47CC0(void*);   // 0x0000000144E47CC0
void sub_0000000144E47D10(void*);   // 0x0000000144E47D10
bool sub_0000000144E518B0(int, void*, void*);   // 0x0000000144E518B0

// 0x0000000144A2B660
bool sub_0000000144A2B660(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144A2B660 tLocal1;
    sub_0000000144E47CC0(&tLocal1);
    if (sub_0000000144E518B0(sub_0000000144AC1EB0(pArg1), pArg3, &tLocal1))
    {
        sub_0000000144AC3540(pArg1, &tLocal1);
        if (pArg2)
        {
            void* pLocal2 = sub_0000000144AB7170(pArg2);
            Object_144A2B660_1 tLocal3;
            void* pLocal4 = sub_0000000144AB6B90(&tLocal3, sub_0000000144A38B20(&tLocal1));
            sub_0000000144A36800(pLocal2, pLocal4);
            sub_00000001449D46B0(&tLocal3);
            bool bLocal5 = true;
            sub_0000000144E47D10(&tLocal1);
            return bLocal5;
        }
    }
    bool bLocal6 = false;
    sub_0000000144E47D10(&tLocal1);
    return bLocal6;
}
