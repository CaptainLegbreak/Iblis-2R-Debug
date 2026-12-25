// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D2D70;
struct Object_141386070;
struct Object_1413875F0;

void* sub_000000014117CC90(void*, void*, void*);   // 0x000000014117CC90
bool sub_000000014119CD40(void*, void*);   // 0x000000014119CD40
bool sub_000000014119D700(void*, void*);   // 0x000000014119D700
void* sub_000000014119E2B0(void*, void*);   // 0x000000014119E2B0
bool sub_000000014119E310(void*, void*);   // 0x000000014119E310
bool sub_000000014119FC80(void*, void*, void*);   // 0x000000014119FC80
bool sub_00000001411C2440(void*, void*, void*);   // 0x00000001411C2440
void sub_00000001411D1300(void*, void*, void*, void*);   // 0x00000001411D1300
void* sub_00000001411D2D70(Object_1411D2D70*, void*);   // 0x00000001411D2D70
void* sub_00000001411D3E20(void*, void*);   // 0x00000001411D3E20
void sub_00000001412629F0(void*, void*);   // 0x00000001412629F0
void* sub_0000000141386070(Object_141386070**);   // 0x0000000141386070
void* sub_00000001413875F0(Object_1413875F0**);   // 0x00000001413875F0
void* sub_0000000141387E70(void*);   // 0x0000000141387E70
void* sub_0000000141388260(void*, void*, void*);   // 0x0000000141388260

// 0x00000001411D2DB0
void* sub_00000001411D2DB0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    sub_0000000141388260(&pArg2, &pLocal1, (void*)((long long)sub_000000014119E2B0(&pArg3, &pArg2) >> 1));
    void* pLocal2 = pArg4;
    void* pLocal3;
    void* pLocal4 = *(void**)sub_00000001411D3E20(&pLocal3, pArg3);
    void* pLocal5 = pLocal4;
    void* pLocal6 = pLocal5;
    void* pLocal7 = pLocal1;
    void* pLocal8 = pArg2;
    sub_00000001411D1300(pLocal8, pLocal7, pLocal6, pLocal2);
    void* pLocal9 = pLocal1;
    void* pLocal10;
    sub_00000001411D2D70((Object_1411D2D70*)(&pLocal10), pLocal9);
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    while (sub_000000014119E310(&pArg2, &pLocal9) && !(pLocal16 = sub_0000000141386070((Object_141386070**)(&pLocal9)), (pLocal15 = sub_0000000141386070((Object_141386070**)sub_00000001411D3E20(&pLocal12, pLocal9)), sub_00000001411C2440(&pArg4, pLocal15, pLocal16))) && !(pLocal14 = sub_0000000141386070((Object_141386070**)sub_00000001411D3E20(&pLocal11, pLocal9)), (pLocal13 = sub_0000000141386070((Object_141386070**)(&pLocal9)), sub_000000014119FC80(&pArg4, pLocal13, pLocal14))))
    {
        sub_0000000141387E70(&pLocal9);
    }
    void* pLocal17;
    void* pLocal18;
    void* pLocal19;
    void* pLocal20;
    while (sub_000000014119E310(&pLocal10, &pArg3) && !(pLocal20 = sub_0000000141386070((Object_141386070**)(&pLocal9)), (pLocal19 = sub_0000000141386070((Object_141386070**)(&pLocal10)), sub_00000001411C2440(&pArg4, pLocal19, pLocal20))) && !(pLocal18 = sub_0000000141386070((Object_141386070**)(&pLocal10)), (pLocal17 = sub_0000000141386070((Object_141386070**)(&pLocal9)), sub_000000014119FC80(&pArg4, pLocal17, pLocal18))))
    {
        sub_00000001413875F0((Object_1413875F0**)(&pLocal10));
    }
    void* pLocal21 = pLocal10;
    void* pLocal22 = pLocal9;
    for (;;)
    {
        for (; sub_000000014119E310(&pLocal21, &pArg3); sub_00000001413875F0((Object_1413875F0**)(&pLocal21)))
        {
            void* pLocal23;
            void* pLocal24;
            if ((pLocal24 = sub_0000000141386070((Object_141386070**)(&pLocal21)), (pLocal23 = sub_0000000141386070((Object_141386070**)(&pLocal9)), sub_00000001411C2440(&pArg4, pLocal23, pLocal24))))
                continue;
            else
            {
                void* pLocal25 = sub_0000000141386070((Object_141386070**)(&pLocal9));
                void* pLocal26 = sub_0000000141386070((Object_141386070**)(&pLocal21));
                if (sub_000000014119FC80(&pArg4, pLocal26, pLocal25))
                    break;
                else if (sub_000000014119D700(&pLocal10, &pLocal21))
                {
                    sub_00000001412629F0(pLocal10, pLocal21);
                    sub_00000001413875F0((Object_1413875F0**)(&pLocal10));
                }
                else
                    sub_00000001413875F0((Object_1413875F0**)(&pLocal10));
            }
        }
        for (; sub_000000014119E310(&pArg2, &pLocal22); sub_0000000141387E70(&pLocal22))
        {
            void* pLocal27;
            void* pLocal28;
            void* pLocal29;
            if ((pLocal29 = sub_0000000141386070((Object_141386070**)(&pLocal9)), (pLocal28 = sub_0000000141386070((Object_141386070**)sub_00000001411D3E20(&pLocal27, pLocal22)), sub_00000001411C2440(&pArg4, pLocal28, pLocal29))))
                continue;
            else
            {
                void* pLocal30;
                void* pLocal31 = sub_0000000141386070((Object_141386070**)sub_00000001411D3E20(&pLocal30, pLocal22));
                void* pLocal32 = sub_0000000141386070((Object_141386070**)(&pLocal9));
                if (sub_000000014119FC80(&pArg4, pLocal32, pLocal31))
                    break;
                else
                {
                    void* pLocal33;
                    void* pLocal34 = sub_00000001411D3E20(&pLocal33, pLocal22);
                    void* pLocal35 = sub_0000000141387E70(&pLocal9);
                    if (sub_000000014119D700(pLocal35, pLocal34))
                    {
                        void* pLocal36;
                        void* pLocal37 = *(void**)sub_00000001411D3E20(&pLocal36, pLocal22);
                        void* pLocal38 = pLocal9;
                        sub_00000001412629F0(pLocal38, pLocal37);
                    }
                }
            }
        }
        if (sub_000000014119CD40(&pLocal22, &pArg2) && sub_000000014119CD40(&pLocal21, &pArg3))
        {
            sub_000000014117CC90(pArg1, &pLocal9, &pLocal10);
            return pArg1;
        }
        if (sub_000000014119CD40(&pLocal22, &pArg2))
        {
            if (sub_000000014119D700(&pLocal10, &pLocal21))
                sub_00000001412629F0(pLocal9, pLocal10);
            sub_00000001413875F0((Object_1413875F0**)(&pLocal10));
            sub_00000001412629F0(pLocal9, pLocal21);
            sub_00000001413875F0((Object_1413875F0**)(&pLocal9));
            sub_00000001413875F0((Object_1413875F0**)(&pLocal21));
        }
        else if (sub_000000014119CD40(&pLocal21, &pArg3))
        {
            void* pLocal39;
            void* pLocal40;
            if ((pLocal40 = sub_0000000141387E70(&pLocal9), (pLocal39 = sub_0000000141387E70(&pLocal22), sub_000000014119D700(pLocal39, pLocal40))))
                sub_00000001412629F0(pLocal22, pLocal9);
            void* pLocal41 = *(void**)sub_0000000141387E70(&pLocal10);
            void* pLocal42 = pLocal9;
            sub_00000001412629F0(pLocal42, pLocal41);
        }
        else
        {
            void* pLocal43 = *(void**)sub_0000000141387E70(&pLocal22);
            void* pLocal44 = pLocal21;
            sub_00000001412629F0(pLocal44, pLocal43);
            sub_00000001413875F0((Object_1413875F0**)(&pLocal21));
        }
    }
}
