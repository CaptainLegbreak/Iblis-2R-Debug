// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457A2AA0;
struct Object_1457A2B30;
struct Object_1457A0B10;
struct Object_1457A0B10_1;
struct Object_1457A0B10
{
    void* p00;                          // 0x00
};
struct Object_1457A0B10_1
{
    void* p00;                          // 0x00
};

bool sub_00000001403B3F00(unsigned char, void*, void*);   // 0x00000001403B3F00
void sub_00000001403B56B0(void*, void*);   // 0x00000001403B56B0
void sub_00000001457A1350(void*, void*, unsigned char);   // 0x00000001457A1350
void* sub_00000001457A17F0(void*, void*, void*, unsigned char);   // 0x00000001457A17F0
void sub_00000001457A20C0(void*, void*, unsigned char);   // 0x00000001457A20C0
bool sub_00000001457A2990(void*, void*);   // 0x00000001457A2990
void* sub_00000001457A2A60(void*);   // 0x00000001457A2A60
void* sub_00000001457A2AA0(Object_1457A2AA0*, void*, int);   // 0x00000001457A2AA0
void* sub_00000001457A2B00(void*);   // 0x00000001457A2B00
void* sub_00000001457A2B30(Object_1457A2B30**, void*, int);   // 0x00000001457A2B30
void* sub_00000001457A2B90(void*);   // 0x00000001457A2B90
void* sub_00000001457A2BC0(void*, void*);   // 0x00000001457A2BC0
void* sub_00000001457A2BF0(void*, void*, void*);   // 0x00000001457A2BF0
void* sub_00000001457A2C40(void*, void*, void*);   // 0x00000001457A2C40
bool sub_00000001457A2C90(void*, void*);   // 0x00000001457A2C90
bool sub_00000001457A2CE0(void*, void*);   // 0x00000001457A2CE0
bool sub_00000001457A2D30(void**, void**);   // 0x00000001457A2D30

// 0x00000001457A0B10
void sub_00000001457A0B10(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    int nLocal1 = 32;
    while ((long long)sub_00000001457A2BC0(&pArg2, &pArg1) > 32 && (long long)pArg3 > 0)
    {
        void* pLocal2 = pArg1;
        void* pLocal3;
        sub_00000001457A2BF0(&pLocal3, pArg2, (void*)1);
        void* pLocal4 = pLocal2;
        void* pLocal5 = pLocal3;
        void* pLocal6 = pLocal2;
        void* pLocal7 = pLocal3;
        void* pLocal8;
        sub_00000001457A17F0(&pLocal8, pArg1, pArg2, nArg4);
        void* pLocal9 = sub_00000001457A2A60(&pLocal3);
        void* pLocal10 = sub_00000001457A2A60(&pLocal8);
        sub_00000001403B56B0(pLocal10, pLocal9);
        for (;;)
        {
            void* pLocal12;
            void* pLocal11;
            while ((pLocal11 = sub_00000001457A2A60(&pLocal3), pLocal12 = sub_00000001457A2A60(&pLocal4), sub_00000001403B3F00(nArg4, pLocal12, pLocal11)))
            {
                sub_00000001457A2B00(&pLocal4);
            }
            void* pLocal13;
            void* pLocal14;
            do
            {
                sub_00000001457A2B90(&pLocal5);
                pLocal13 = sub_00000001457A2A60(&pLocal5);
                pLocal14 = sub_00000001457A2A60(&pLocal3);
            } while (sub_00000001403B3F00(nArg4, pLocal14, pLocal13) && sub_00000001457A2990(&pLocal5, &pLocal2));
            if (sub_00000001457A2D30(&pLocal4, &pLocal5))
            {
                break;
            }
            void* pLocal15 = sub_00000001457A2A60(&pLocal5);
            void* pLocal16 = sub_00000001457A2A60(&pLocal4);
            sub_00000001403B56B0(pLocal16, pLocal15);
            void* pLocal17 = sub_00000001457A2A60(&pLocal3);
            void* pLocal18 = sub_00000001457A2A60(&pLocal4);
            if (!sub_00000001403B3F00(nArg4, pLocal18, pLocal17))
            {
                void* pLocal19 = sub_00000001457A2A60(&pLocal4);
                void* pLocal20 = sub_00000001457A2A60(&pLocal3);
                if (!sub_00000001403B3F00(nArg4, pLocal20, pLocal19))
                {
                    void* pLocal21 = sub_00000001457A2A60(&pLocal4);
                    void* pLocal23;
                    void* pLocal22 = sub_00000001457A2A60(sub_00000001457A2AA0((Object_1457A2AA0*)(&pLocal6), &pLocal23, 0));
                    sub_00000001403B56B0(pLocal22, pLocal21);
                }
            }
            void* pLocal24 = sub_00000001457A2A60(&pLocal5);
            void* pLocal25 = sub_00000001457A2A60(&pLocal3);
            if (!sub_00000001403B3F00(nArg4, pLocal25, pLocal24))
            {
                void* pLocal26 = sub_00000001457A2A60(&pLocal3);
                void* pLocal27 = sub_00000001457A2A60(&pLocal5);
                if (!sub_00000001403B3F00(nArg4, pLocal27, pLocal26))
                {
                    void* pLocal28 = sub_00000001457A2A60(sub_00000001457A2B90(&pLocal7));
                    void* pLocal29 = sub_00000001457A2A60(&pLocal5);
                    sub_00000001403B56B0(pLocal29, pLocal28);
                }
            }
            sub_00000001457A2B00(&pLocal4);
        }
        void* pLocal30 = sub_00000001457A2A60(&pLocal3);
        void* pLocal31 = sub_00000001457A2A60(&pLocal4);
        sub_00000001403B56B0(pLocal31, pLocal30);
        void* pLocal32;
        pLocal5 = ((Object_1457A0B10*)sub_00000001457A2BF0(&pLocal32, pLocal4, (void*)1))->p00;
        void* pLocal33;
        pLocal4 = ((Object_1457A0B10_1*)sub_00000001457A2C40(&pLocal33, pLocal4, (void*)1))->p00;
        void* pLocal34 = pLocal2;
        void* pLocal38;
        void* pLocal37;
        void* pLocal35;
        void* pLocal36;
        for (; (pLocal37 = sub_00000001457A2C40(&pLocal38, pLocal34, (void*)1), sub_00000001457A2C90(pLocal37, &pLocal6)); sub_00000001457A2AA0((Object_1457A2AA0*)(&pLocal34), &pLocal35, 0), sub_00000001457A2B30((Object_1457A2B30**)(&pLocal5), &pLocal36, 0))
        {
            void* pLocal39 = sub_00000001457A2A60(&pLocal5);
            void* pLocal40 = sub_00000001457A2A60(&pLocal34);
            sub_00000001403B56B0(pLocal40, pLocal39);
        }
        void* pLocal41;
        sub_00000001457A2BF0(&pLocal41, pLocal3, (void*)1);
        void* pLocal42;
        void* pLocal43;
        for (; sub_00000001457A2CE0(&pLocal41, &pLocal7); sub_00000001457A2B30((Object_1457A2B30**)(&pLocal41), &pLocal42, 0), sub_00000001457A2AA0((Object_1457A2AA0*)(&pLocal4), &pLocal43, 0))
        {
            void* pLocal44 = sub_00000001457A2A60(&pLocal41);
            void* pLocal45 = sub_00000001457A2A60(&pLocal4);
            sub_00000001403B56B0(pLocal45, pLocal44);
        }
        pArg3 = (void*)((long long)pArg3 >> 1);
        void* pLocal47;
        void* pLocal46 = ((Object_1457A0B10_1*)sub_00000001457A2C40(&pLocal47, pLocal5, (void*)1))->p00;
        void* pLocal48 = pLocal2;
        sub_00000001457A0B10(pLocal48, pLocal46, pArg3, nArg4);
        pArg1 = pLocal4;
        void* pLocal49;
        pArg2 = ((Object_1457A0B10_1*)sub_00000001457A2C40(&pLocal49, pLocal3, (void*)1))->p00;
    }
    if ((long long)sub_00000001457A2BC0(&pArg2, &pArg1) > 32)
    {
        sub_00000001457A20C0(pArg1, pArg2, nArg4);
        return;
    }
    if (sub_00000001457A2CE0(&pArg2, &pArg1))
    {
        sub_00000001457A1350(pArg1, pArg2, nArg4);
    }
}
