// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_14059A190;
struct Object_14059A190
{
    void* _unk0x00[4];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1D58];
    unsigned char n1D58;                    // 0x1D58
};

D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140362310(char*);   // 0x0000000140362310
void sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_00000001403963C0(void*);   // 0x00000001403963C0
void* sub_0000000140397810(void*);   // 0x0000000140397810
void* sub_000000014050A820(void*);   // 0x000000014050A820
void sub_0000000140593E60(void*, void*);   // 0x0000000140593E60
void* sub_000000014059B8D0(void*, void*);   // 0x000000014059B8D0

// 0x000000014059A190
void sub_000000014059A190(void* pArg1, void* pArg2)
{
    void* pLocal1 = &sub_00000001403341C0()->n1D58;
    if (!sub_0000000140362310((char*)pLocal1))
    {
        int nLocal2 = 0;
        Object_14059A190 tLocal3;
        sub_000000014036ABB0(&tLocal3, pLocal1);
        Object_14059A190* pLocal4 = &tLocal3;
        int* pLocal5 = (int*)sub_00000001403963C0(pLocal4);
        for (int* pLocal6 = (int*)sub_0000000140397810(pLocal4); pLocal5 != pLocal6; ++pLocal5)
        {
            int nLocal7 = *pLocal5;
            if (nLocal7 == 0)
            {
                ++nLocal2;
                if ((unsigned long long)(long long)nLocal2 >= (unsigned long long)sub_000000014050A820(pArg2))
                    break;
            }
            else
            {
                void* pLocal8 = sub_000000014059B8D0(pArg1, &nLocal2);
                int nLocal9 = nLocal7;
                sub_0000000140593E60(pLocal8, &nLocal9);
            }
        }
        sub_00000001403871D0(&tLocal3);
    }
}
