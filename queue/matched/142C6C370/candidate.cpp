// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EB990;
struct Object_142C6C370;
struct Object_142C6C370_1;
struct Object_142C6C370_2;
struct Object_142C6C370_3;
struct Object_142C6C370_3
{
    void* _unk0x00[2];
};
struct Object_142C6C370_2
{
    void* _unk0x00[2];
};
struct Object_142C6C370_1
{
    void* _unk0x00[2];
};
struct Object_142C6C370
{
    unsigned char n00;                      // 0x00
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void* sub_00000001406EAA40(void*, void*);   // 0x00000001406EAA40
void* sub_00000001406EB990(Object_1406EB990*, void*);   // 0x00000001406EB990
void sub_0000000142C019A0(void*, void*);   // 0x0000000142C019A0
void* sub_0000000142C3E260(void*, void*, int);   // 0x0000000142C3E260
void* sub_0000000142C40220(void*);   // 0x0000000142C40220
void* sub_0000000142C40290(void*);   // 0x0000000142C40290
void* sub_0000000142C40560(void*);   // 0x0000000142C40560
bool sub_0000000142CA8400(void*);   // 0x0000000142CA8400

// 0x0000000142C6C370
void sub_0000000142C6C370(Object_142C6C370* pArg1, unsigned char nArg2)
{
    if (sub_0000000142CA8400(pArg1))
    {
        Object_1406EB990* pLocal1 = *(Object_1406EB990**)sub_0000000142C40220(&pArg1->n00);
        Object_142C6C370_1 tLocal2;
        sub_00000001406EAA40(pLocal1, &tLocal2);
        Object_142C6C370_2 tLocal3;
        sub_00000001406EB990(pLocal1, &tLocal3);
        for (; sub_00000001406E5890(&tLocal2, &tLocal3); sub_00000001406E6B50(&tLocal2))
        {
            int nLocal4 = *(int*)sub_00000001406E6980(&tLocal2);
            void* pLocal5;
            void* pLocal6;
            if ((0 || (pLocal6 = *(void**)sub_0000000142C40290(&pArg1->n00), sub_000000014068A150(pLocal6, nLocal4))) && (0 || (pLocal5 = *(void**)sub_0000000142C40560(&pArg1->n00), sub_000000014068A150(pLocal5, nLocal4))) && 0 != 1 && 0 != 1)
            {
                Object_142C6C370_3 tLocal7;
                sub_0000000142C019A0(&nArg2, sub_0000000142C3E260(pArg1, &tLocal7, nLocal4));
            }
        }
    }
}
