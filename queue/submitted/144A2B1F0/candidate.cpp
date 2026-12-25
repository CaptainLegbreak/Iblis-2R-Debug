// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A2B1F0;
struct Object_144A2B1F0_1;
struct Object_144A2B1F0_1
{
    char _unk0x00[0x30];
};
struct Object_144A2B1F0
{
    void* _unk0x00[12];
};

float sub_00000001449D46B0(void*);   // 0x00000001449D46B0
void sub_0000000144A36800(void*, void*);   // 0x0000000144A36800
void sub_0000000144A368B0(void*, void*);   // 0x0000000144A368B0
int sub_0000000144A39CD0(void*);   // 0x0000000144A39CD0
void* sub_0000000144AB6B90(void*, int);   // 0x0000000144AB6B90
void* sub_0000000144AB7150(void*);   // 0x0000000144AB7150
void* sub_0000000144AB7170(void*);   // 0x0000000144AB7170
int sub_0000000144AC1EB0(void*);   // 0x0000000144AC1EB0
void sub_0000000144AC3320(void*, void*, void*);   // 0x0000000144AC3320
void* sub_0000000144E415F0(void*);   // 0x0000000144E415F0
void sub_0000000144E41640(void*);   // 0x0000000144E41640
bool sub_0000000144E50CD0(int, void*, void*);   // 0x0000000144E50CD0

// 0x0000000144A2B1F0
bool sub_0000000144A2B1F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144A2B1F0 tLocal1;
    sub_0000000144E415F0(&tLocal1);
    if (sub_0000000144E50CD0(sub_0000000144AC1EB0(pArg1), pArg4, &tLocal1))
    {
        sub_0000000144AC3320(pArg1, pArg3, &tLocal1);
        if (pArg2)
        {
            void* pLocal2 = sub_0000000144AB7150(pArg2);
            sub_0000000144A368B0(pLocal2, &tLocal1);
            bool bLocal3 = true;
            sub_0000000144E41640(&tLocal1);
            return bLocal3;
        }
    }
    else if (sub_0000000144A39CD0(pArg3) && pArg2)
    {
        void* pLocal4 = sub_0000000144AB7170(pArg2);
        Object_144A2B1F0_1 tLocal5;
        void* pLocal6 = sub_0000000144AB6B90(&tLocal5, sub_0000000144A39CD0(pArg3));
        sub_0000000144A36800(pLocal4, pLocal6);
        sub_00000001449D46B0(&tLocal5);
        bool bLocal7 = true;
        sub_0000000144E41640(&tLocal1);
        return bLocal7;
    }
    bool bLocal8 = false;
    sub_0000000144E41640(&tLocal1);
    return bLocal8;
}
