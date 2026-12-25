// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C68170;
struct Object_142C68170_1;
struct Object_142C68170_2;
struct Object_142C68170_3;
struct Object_142C68170_4;
struct Object_142C68170_4
{
    void* _unk0x00[2];
};
struct Object_142C68170_3
{
    void* _unk0x00[2];
};
struct Object_142C68170_2
{
    void* _unk0x00[2];
};
struct Object_142C68170_1
{
    void* _unk0x00[2];
};
struct Object_142C68170
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_00000001406DD590(void*, void*);   // 0x00000001406DD590
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142C02060(void*, void*);   // 0x0000000142C02060
void* sub_0000000142C25540(void*, void*, void*, int);   // 0x0000000142C25540
void* sub_0000000142C405F0(void*);   // 0x0000000142C405F0
void* sub_0000000142C40750(void*);   // 0x0000000142C40750
void* sub_0000000142C770A0(void*, void*, void*);   // 0x0000000142C770A0
bool sub_0000000142CA86C0(void*);   // 0x0000000142CA86C0
void* sub_0000000142CAA150(void*);   // 0x0000000142CAA150
void* sub_0000000142CE0B80(void*, void*);   // 0x0000000142CE0B80

// 0x0000000142C68170
void sub_0000000142C68170(Object_142C68170* pArg1, void* pArg2)
{
    if (sub_0000000142CA86C0(pArg1))
    {
        void* pLocal1 = *(void**)sub_0000000142C40750(&pArg1->n00);
        Object_142C68170_1 tLocal2;
        sub_0000000142CE0B80(pLocal1, &tLocal2);
        Object_1406EB990* pLocal3 = *(Object_1406EB990**)sub_0000000142C40750(&pArg1->n00);
        Object_142C68170_2 tLocal4;
        sub_00000001406EAA40(pLocal3, &tLocal4);
        Object_142C68170_3 tLocal5;
        sub_00000001406EB990(pLocal3, &tLocal5);
        for (; sub_00000001406E5890(&tLocal4, &tLocal5); sub_00000001406E6B50(&tLocal4))
        {
            int nLocal6 = *(int*)sub_00000001406E6980(&tLocal4);
            void* pLocal7;
            int nLocal8;
            if (0 != 1 && !(pLocal7 = *(void**)sub_0000000142C405F0(&pArg1->n08), (nLocal8 = nLocal6, sub_000000014068A150(pLocal7, nLocal8))))
            {
                void* pLocal9;
                void* pLocal10 = sub_0000000142C25540(pArg1, &pLocal9, &tLocal2, nLocal6);
                int nLocal11;
                void* pLocal12 = sub_00000001406DD590(&nLocal11, &nLocal6);
                Object_142C68170_4 tLocal13;
                sub_0000000142C02060(&pArg2, sub_0000000142C770A0(&tLocal13, pLocal12, pLocal10));
            }
            sub_0000000142CAA150(&tLocal2);
        }
    }
}
