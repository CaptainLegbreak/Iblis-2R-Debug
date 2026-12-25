// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14520B030;
struct Object_14520B030
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void* Slot3();
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
unsigned int sub_0000000142A16CE0();   // 0x0000000142A16CE0
unsigned int sub_0000000142A16E80(char const*);   // 0x0000000142A16E80
void* sub_0000000143AAF7A0(void*, void*, int);   // 0x0000000143AAF7A0

// 0x000000014520B030
int sub_000000014520B030(Object_14520B030* pArg1, unsigned char nArg2)
{
    unsigned int nLocal1 = nArg2 ? sub_0000000142A16E80((char const*)"STEA") : sub_0000000142A16CE0();
    Buffer tLocal2;
    D2Value1414FAA90Strc(&tLocal2, pArg1->Slot3());
    if (!sub_00000001403975D0(&tLocal2))
    {
        if (sub_000000014033EFC0(&tLocal2) <= (void*)4)
            nLocal1 = sub_0000000142A16E80((char const*)sub_000000014033DC20(&tLocal2));
        else
        {
            unsigned int nLocal3 = (unsigned int)sub_0000000143AAF7A0(sub_000000014033DC20(&tLocal2), nullptr, 10);
            if (nLocal3 != 0)
                nLocal1 = nLocal3;
        }
    }
    unsigned int nLocal4 = nLocal1;
    FreeBuffer(tLocal2);
    return nLocal4;
}
