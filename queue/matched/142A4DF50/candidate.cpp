// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A4DF50;
struct Object_142AA64C0;
struct Object_142A4DF50
{
    unsigned char n00;                      // 0x00
};
struct Object_142AA64C0
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000141062680(void*, void*);   // 0x0000000141062680
void sub_0000000141066930(void*);   // 0x0000000141066930
void* sub_0000000141068340(void*, void*);   // 0x0000000141068340
bool sub_0000000141119F20(void*);   // 0x0000000141119F20
void* sub_0000000141384790(void*);   // 0x0000000141384790
void* sub_0000000142A625F0(void*, void*, void*, int);   // 0x0000000142A625F0
void* sub_0000000142A86170(void*, void*, void*);   // 0x0000000142A86170
void* sub_0000000142A8B900(void*, int);   // 0x0000000142A8B900
void* sub_0000000142A99C80(void*, void*);   // 0x0000000142A99C80
void* sub_0000000142AA64C0(Object_142AA64C0*);   // 0x0000000142AA64C0
void* sub_0000000142AAED70(void*);   // 0x0000000142AAED70
void* sub_0000000142AB1A30(void*);   // 0x0000000142AB1A30
void sub_0000000142AB4930(void*, void*);   // 0x0000000142AB4930
class Renderer
{
public:
    static unsigned char* GetInstance();   // 0x0000000142B78350
};

// 0x0000000142A4DF50
void* sub_0000000142A4DF50(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000142A99C80(&pLocal1, nullptr);
    if (!sub_00000001403975D0(pArg4))
    {
        void* pLocal2 = sub_0000000142AA64C0((Object_142AA64C0*)Renderer::GetInstance());
        void* pLocal3 = sub_000000014033DC20(pArg4);
        void* pLocal4;
        sub_0000000141068340(&pLocal1, sub_0000000142A625F0(pLocal2, &pLocal4, pLocal3, 1));
        sub_0000000141066930(&pLocal4);
        if (sub_0000000141119F20(sub_0000000141384790(&pLocal1)))
        {
            Object_142A4DF50* pLocal5 = (Object_142A4DF50*)sub_0000000142A8B900(pArg2, nArg3);
            void* pLocal6 = sub_0000000142AB1A30(&pLocal5->n00);
            void* pLocal7 = sub_0000000142AAED70(&pLocal5->n00);
            void* pLocal8 = sub_0000000142A86170(pLocal7, pLocal6, &pLocal1);
            if (pLocal8 == sub_0000000142AB1A30(&pLocal5->n00))
            {
                Object_142A4DF50* pLocal9 = pLocal5;
                sub_0000000142AB4930(pLocal9, &pLocal1);
            }
        }
    }
    sub_0000000141062680(pArg1, &pLocal1);
    sub_0000000141066930(&pLocal1);
    return pArg1;
}
