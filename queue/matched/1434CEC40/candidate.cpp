// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CEC40;
struct Object_1434CEC40_1;
struct Object_1434CEC40_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(int, int, void*);
};
struct Object_1434CEC40
{
    char _unk0x00[0x40];
};

void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_00000001433DA220(void*, void*);   // 0x00000001433DA220
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int sub_0000000143481710(void*);   // 0x0000000143481710
void sub_0000000143481890(void*, int);   // 0x0000000143481890
char sub_0000000145341140(unsigned int);   // 0x0000000145341140
char sub_00000001453412B0(unsigned int);   // 0x00000001453412B0

// 0x00000001434CEC40
void* sub_00000001434CEC40(void* pArg1, void* pArg2, Object_1434CEC40_1* pArg3, void* pArg4, int nArg5)
{
    int nLocal1 = sub_0000000143481710(pArg4);
    int nLocal2 = nLocal1;
    Object_1434CEC40 tLocal3;
    sub_0000000140C5D660(&tLocal3);
    while (nLocal2 < nArg5)
    {
        unsigned short nLocal4 = sub_00000001433DDA90(pArg3, nLocal2);
        if (nLocal2 == nLocal1 && !sub_0000000145341140(nLocal4) || !sub_00000001453412B0(nLocal4))
            break;
        ++nLocal2;
    }
    if (nLocal2 == nLocal1)
    {
        sub_00000001433DA220(pArg2, &tLocal3);
        sub_00000001433DA3A0(&tLocal3);
        return pArg2;
    }
    sub_0000000143481890(pArg4, nLocal2);
    pArg3->Slot2(nLocal1, nLocal2, &tLocal3);
    sub_00000001433DA220(pArg2, &tLocal3);
    sub_00000001433DA3A0(&tLocal3);
    return pArg2;
}
