// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404778F0;
struct Object_143CC1780;
struct Object_143CC1780_1;
struct Object_143CC1780_2;
struct Object_143CC1780_3;
struct Object_143CC1780
{
    long long _unk0x00[5];
};
struct Object_143CC1780_1
{
    Object_143CC1780_3* p00;            // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143CC1780_2
{
    unsigned char n00;                  // 0x00
};
struct Object_143CC1780_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
bool sub_000000014066A300(void*, void*);   // 0x000000014066A300
bool sub_0000000143CBFF60(void*, void*);   // 0x0000000143CBFF60
bool sub_0000000143CBFFB0(void*, void*);   // 0x0000000143CBFFB0
void* sub_0000000143CC0670(void*);   // 0x0000000143CC0670
void* sub_0000000143CC0690(void*);   // 0x0000000143CC0690
void sub_0000000143CC0710(void*);   // 0x0000000143CC0710
void* sub_0000000143CC0740(void*);   // 0x0000000143CC0740
void sub_0000000143CC3FA0(void*, void*);   // 0x0000000143CC3FA0
void* sub_0000000143CC3FF0(void*, void*);   // 0x0000000143CC3FF0
void* sub_0000000143CC4940(void*);   // 0x0000000143CC4940
void sub_0000000143CC49D0(void*, void*);   // 0x0000000143CC49D0
void* sub_0000000143CC4A40(void*, void*);   // 0x0000000143CC4A40
void* sub_0000000143CC55B0(void*);   // 0x0000000143CC55B0
void* sub_0000000143CC5750(void*);   // 0x0000000143CC5750
void* sub_0000000143CC66C0(void*);   // 0x0000000143CC66C0
void* sub_0000000143CC68A0(void*);   // 0x0000000143CC68A0

// 0x0000000143CC1780
void sub_0000000143CC1780(Object_143CC1780_1* pArg1, int nArg2, void* pArg3)
{
    if (!nArg2)
    {
        void* pLocal1 = sub_0000000143CC66C0(pArg3);
        void* pLocal2;
        sub_0000000143CC3FF0(pLocal1, &pLocal2);
        void* pLocal3;
        sub_0000000143CC4A40(pLocal1, &pLocal3);
        for (; sub_0000000143CBFFB0(&pLocal2, &pLocal3); sub_0000000143CC0740(&pLocal2))
        {
            void* pLocal4 = sub_0000000143CC0690(&pLocal2);
            Object_143CC1780 tLocal5;
            D2Value1414FAA90Strc(&tLocal5, sub_0000000143CC68A0(pLocal4));
            void* pLocal6 = sub_0000000143CC4940(pLocal4);
            void* pLocal7;
            sub_0000000143CC3FA0(pLocal6, &pLocal7);
            void* pLocal8;
            sub_0000000143CC49D0(pLocal6, &pLocal8);
            for (; sub_0000000143CBFF60(&pLocal7, &pLocal8); sub_0000000143CC0710(&pLocal7))
            {
                void* pLocal9 = sub_0000000143CC0670(&pLocal7);
                if (sub_000000014066A300(sub_0000000143CC5750(pLocal9), &((Object_143CC1780_2*)(&pArg1->n08))->n00))
                {
                    continue;
                }
                void* pLocal11 = sub_0000000143CC55B0(pLocal9);
                void* pLocal12 = &pArg1->p00->n20;
                Erase(sub_00000001404778F0((Object_1404778F0*)pLocal12, &tLocal5), pLocal11);
            }
            FreeBuffer(*(Buffer*)(&tLocal5));
        }
    }
}
