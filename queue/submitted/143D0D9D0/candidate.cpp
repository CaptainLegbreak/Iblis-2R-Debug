// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D0D9D0;
struct Object_143D0D9D0_1;
struct Object_143D0D9D0_1
{
    void* _unk0x00[3];
};
struct Object_143D0D9D0
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    void* p18;                              // 0x18
    char _unk0x20[0x4];
    unsigned int n24;                       // 0x24
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000140F44630(void*);   // 0x0000000140F44630
int sub_0000000143DA9900(void*, void*);   // 0x0000000143DA9900

// 0x0000000143D0D9D0
void* sub_0000000143D0D9D0(Object_143D0D9D0* pArg1, void** pArg2)
{
    void* pLocal1 = nullptr;
    if (pArg1->n00 == 6 && pArg1->p18)
    {
        if (pArg1->n24 == 11)
        {
            if (pArg2)
            {
                Object_143D0D9D0_1 tLocal2;
                Object_143D0D9D0_1* pLocal3 = &tLocal2;
                *pArg2 = sub_0000000140F44630(sub_0000000140384160(pLocal3, (void*)"UnderAuthAgeError"));
                pLocal1 = (void*)(unsigned long long)pArg1->n24;
            }
        }
        else
        {
            void* pLocal4 = pArg1->p18;
            pLocal1 = (void*)(unsigned long long)(unsigned int)sub_0000000143DA9900(pLocal4, pArg2);
        }
    }
    return pLocal1;
}
