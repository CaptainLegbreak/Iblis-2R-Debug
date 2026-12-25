// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140868F80;
struct Object_1408ED570;
struct Object_1408ED570_1;
struct Object_1408ED570_2;
struct Object_1408ED570_3;
struct Object_1408ED570_4;
struct Object_1408ED570_4
{
    void* _unk0x00[2];
};
struct Object_1408ED570_3
{
    unsigned char n00;                      // 0x00
};
struct Object_1408ED570_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_1408ED570_1
{
    void* _unk0x00[5];
};
struct Object_1408ED570
{
    Object_140868F80* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014065DE80(void*);   // 0x000000014065DE80
void sub_0000000140678DB0(void*);   // 0x0000000140678DB0
void* sub_00000001406806E0();   // 0x00000001406806E0
bool sub_0000000140868E40(void*);   // 0x0000000140868E40
void* sub_0000000140868F80(Object_140868F80*, int);   // 0x0000000140868F80
void* sub_000000014086B150(void*, void*);   // 0x000000014086B150
bool sub_000000014086BF00(void*, void*);   // 0x000000014086BF00
bool sub_000000014086BF50(void*, void*);   // 0x000000014086BF50
void* sub_000000014086C430(void*);   // 0x000000014086C430
void* sub_000000014086C450(void*);   // 0x000000014086C450
void* sub_000000014086EFF0(void*, void*);   // 0x000000014086EFF0
void* sub_000000014086F330(void*, void*);   // 0x000000014086F330
void* sub_000000014086F370(void*, void*);   // 0x000000014086F370
void sub_00000001408EDB70(void*);   // 0x00000001408EDB70
void* sub_00000001408F0D00(void*, void*);   // 0x00000001408F0D00
void* sub_00000001408F0E60(void*, void*);   // 0x00000001408F0E60
void* sub_00000001408F0FE0(void*);   // 0x00000001408F0FE0
void* sub_00000001408F1080(void*);   // 0x00000001408F1080
void* sub_00000001408F15B0(void*, void*);   // 0x00000001408F15B0
void* sub_00000001408F18A0(void*, void*, void*);   // 0x00000001408F18A0

// 0x00000001408ED570
void sub_00000001408ED570(Object_1408ED570* pArg1)
{
    pArg1->p00 = (Object_140868F80*)sub_000000014065DE80(sub_00000001406806E0());
    if (!sub_0000000140868E40(pArg1->p00))
        return;
    if (pArg1->p00)
    {
        for (unsigned char nLocal1 = 0; nLocal1 < 3; ++nLocal1)
        {
            Object_140868F80* pLocal2 = pArg1->p00;
            Object_1408ED570_1 tLocal3;
            sub_000000014086B150(&tLocal3, sub_0000000140868F80(pLocal2, nLocal1));
            Object_1408ED570_1* pLocal4 = &tLocal3;
            void* pLocal5;
            sub_000000014086EFF0(pLocal4, &pLocal5);
            void* pLocal6;
            sub_000000014086F330(pLocal4, &pLocal6);
            for (; sub_000000014086BF00(&pLocal5, &pLocal6); sub_000000014086C450(&pLocal5))
            {
                Object_1408ED570_2* pLocal7 = (Object_1408ED570_2*)sub_000000014086C430(&pLocal5);
                void* pLocal8 = &pLocal7->n08;
                void* pLocal9;
                sub_00000001408F15B0(pLocal8, &pLocal9);
                void* pLocal10;
                sub_000000014086F370(pLocal8, &pLocal10);
                for (; sub_000000014086BF50(&pLocal9, &pLocal10); sub_00000001408F1080(&pLocal9))
                {
                    Object_1408ED570_3* pLocal11 = (Object_1408ED570_3*)sub_00000001408F0FE0(&pLocal9);
                    void* pLocal12 = &pArg1->n10;
                    void* pLocal13 = sub_00000001408F0D00(pLocal12, (void*)(unsigned long long)(unsigned int)nLocal1);
                    void* pLocal14 = sub_00000001408F0E60(pLocal13, &pLocal7->n00);
                    Object_1408ED570_4 tLocal15;
                    sub_00000001408F18A0(pLocal14, &tLocal15, &pLocal11->n00);
                }
            }
            sub_0000000140678DB0(&tLocal3);
        }
    }
    sub_00000001408EDB70(pArg1);
    pArg1->n08 = 1;
}
