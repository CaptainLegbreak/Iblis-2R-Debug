// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346BED0_1;
struct Object_143472D20;
struct Object_143472980;
struct Object_143472980_1;
struct Object_143472980_2;
struct Object_143472980
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143472980_1
{
    int n00;                            // 0x00
};
struct Object_143472980_2
{
    long long _unk0x00[8];
};

extern void const* g_00000001481EF1C8;   // 0x00000001481EF1C8
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_0000000143422530(void*);   // 0x0000000143422530
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void* sub_0000000143469720(void*, void*, void*);   // 0x0000000143469720
void* sub_000000014346BED0(Object_14346BED0_1*, void*, void*, int*);   // 0x000000014346BED0
char sub_0000000143471B00(int);   // 0x0000000143471B00
void sub_0000000143471D10(void*);   // 0x0000000143471D10
unsigned char sub_0000000143472D20(Object_143472D20*, void*, void*);   // 0x0000000143472D20
void sub_0000000143474200(void*, void*);   // 0x0000000143474200
void* sub_00000001434742F0(void**, void*);   // 0x00000001434742F0
void sub_00000001434746B0(void**);   // 0x00000001434746B0
char sub_0000000143474AB0(int);   // 0x0000000143474AB0
void sub_0000000143474D50(void**, void*);   // 0x0000000143474D50
void* sub_00000001434750B0(void*);   // 0x00000001434750B0
bool sub_0000000143475330(void*);   // 0x0000000143475330
void* sub_0000000143475390(void*);   // 0x0000000143475390
void* sub_0000000143475830(void*, void*, int*);   // 0x0000000143475830

// 0x0000000143472980
void* sub_0000000143472980(Object_143472980* pArg1, void* pArg2, Object_143472980_1* pArg3)
{
    sub_0000000143471D10(pArg1);
    pArg1->p00 = (void*)(&g_00000001481EF1C8);
    void* pLocal1 = &pArg1->n08;
    sub_00000001434742F0((void**)pLocal1, pArg3);
    if (sub_0000000143474AB0(pArg3->n00))
    {
        int nLocal2 = 0;
        void* pLocal3;
        sub_0000000143474200(&pLocal3, sub_0000000143468F60((void*)"icudt58l-brkitr", sub_0000000143422530(pArg2), &nLocal2));
        if (sub_0000000143471B00(nLocal2) || nLocal2 == -127)
        {
            pArg3->n00 = nLocal2;
            sub_00000001434746B0(&pLocal3);
        }
        else
        {
            void* pLocal4;
            sub_0000000143474200(&pLocal4, sub_000000014346BED0((Object_14346BED0_1*)sub_00000001434750B0(&pLocal3), (void*)"exceptions", 0, &nLocal2));
            if (sub_0000000143471B00(nLocal2) || nLocal2 == -127)
            {
                pArg3->n00 = nLocal2;
                sub_00000001434746B0(&pLocal4);
                sub_00000001434746B0(&pLocal3);
            }
            else
            {
                void* pLocal5;
                sub_0000000143474200(&pLocal5, sub_000000014346BED0((Object_14346BED0_1*)sub_00000001434750B0(&pLocal4), (void*)"SentenceBreak", 0, &nLocal2));
                if (sub_0000000143471B00(nLocal2) || nLocal2 == -127)
                {
                    pArg3->n00 = nLocal2;
                    sub_00000001434746B0(&pLocal5);
                    sub_00000001434746B0(&pLocal4);
                    sub_00000001434746B0(&pLocal3);
                }
                else
                {
                    void* pLocal6;
                    sub_0000000143474200(&pLocal6, 0);
                    nLocal2 = pArg3->n00;
                    do
                    {
                        void* pLocal7 = sub_0000000143475390(&pLocal6);
                        void* pLocal8 = sub_00000001434750B0(&pLocal5);
                        sub_0000000143474D50(&pLocal6, sub_0000000143469720(pLocal8, pLocal7, &nLocal2));
                        if ((char)sub_0000000143475330(&pLocal6) && sub_0000000143474AB0(nLocal2))
                        {
                            Object_143472980_2 tLocal9;
                            sub_0000000143475830(&tLocal9, sub_00000001434750B0(&pLocal6), (int*)pArg3);
                            sub_0000000143472D20((Object_143472D20*)pArg1, &tLocal9, pArg3);
                            sub_00000001433DA3A0(&tLocal9);
                        }
                    } while ((char)sub_0000000143475330(&pLocal6) && sub_0000000143474AB0(nLocal2));
                    if (sub_0000000143471B00(nLocal2) && nLocal2 != 8 && sub_0000000143474AB0(pArg3->n00))
                    {
                        pArg3->n00 = nLocal2;
                    }
                    sub_00000001434746B0(&pLocal6);
                    sub_00000001434746B0(&pLocal5);
                    sub_00000001434746B0(&pLocal4);
                    sub_00000001434746B0(&pLocal3);
                }
            }
        }
    }
    return pArg1;
}
