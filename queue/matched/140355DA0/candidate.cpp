// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357610;
struct Object_14035DCE0;
struct Object_14035E5A0;
struct Object_140355DA0;
struct Object_140355DA0_1;
struct Object_140355DA0_2;
struct Object_140355DA0_3;
struct Object_140355DA0
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0xA];
    unsigned short n0E;                 // 0x0E
};
struct Object_140355DA0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140355DA0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140355DA0_3
{
    void* p00;                          // 0x00
};

void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_0000000140357610(Object_140357610**);   // 0x0000000140357610
void* sub_000000014035A8C0(void*, int);   // 0x000000014035A8C0
void* sub_000000014035A910(void*, int);   // 0x000000014035A910
void sub_000000014035CF40(void*);   // 0x000000014035CF40
void* sub_000000014035DCE0(Object_14035DCE0*);   // 0x000000014035DCE0
void* sub_000000014035DD90(void*);   // 0x000000014035DD90
void* sub_000000014035E2F0(void*);   // 0x000000014035E2F0
void* sub_000000014035E670(Object_14035E5A0*, void*);   // 0x000000014035E670
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0

// 0x0000000140355DA0
void sub_0000000140355DA0(Object_140355DA0* pArg1)
{
    if (false)
    {
        switch ((int)pArg1->n0E)
        {
        case 4:
        {
            void* pLocal1 = sub_000000014035DCE0((Object_14035DCE0*)pArg1);
            Object_140355DA0_1* pLocal2 = (Object_140355DA0_1*)pLocal1;
            for (; pLocal2 != (void*)(&((Object_140355DA0_2*)pLocal1)[pArg1->n00].n00); pLocal2 = (Object_140355DA0_1*)(&pLocal2->n10))
            {
                sub_000000014035A910(pLocal2, 0);
            }
            sub_000000014035CF40(pLocal1);
            return;
        }
        case 3:
        {
                void* pLocal3;
            sub_000000014035E670((Object_14035E5A0*)pArg1, &pLocal3);
                void* pLocal6;
                void* pLocal5;
                void* pLocal4;
            for (; (pLocal4 = &pLocal5, sub_0000000140357070(&pLocal3, ((Object_140355DA0_3*)sub_00000001403541B0((void**)pLocal4, (void**)View((Object_14035E5A0*)pArg1, &pLocal6)))->p00)); sub_0000000140357610((Object_140357610**)(&pLocal3)))
            {
                void* pLocal7 = sub_00000001403574D0(&pLocal3);
                sub_000000014035A8C0(pLocal7, 0);
            }
            sub_000000014035CF40(sub_000000014035DD90(pArg1));
            return;
        }
        case 3077:
            sub_000000014035CF40(sub_000000014035E2F0(pArg1));
        }
    }
}
