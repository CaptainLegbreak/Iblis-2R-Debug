// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140513110;
struct Object_1416A4E60;
struct Object_1416A5770;
struct Object_1416A58C0;
struct Object_1416A5970;
struct Widget;
struct Object_1416A43B0;
struct Object_1416A43B0_1;
struct Object_1416A43B0_2;
struct Object_1416A43B0_3;
struct Object_1416A43B0_4;
struct Object_1416A43B0_5;
struct Object_1416A43B0_6;
struct Object_1416A43B0
{
    void* _unk0x00[18];
};
struct Object_1416A43B0_1
{
    char _unk0x00[0x88];
    int n88;                            // 0x88
    int n8C;                            // 0x8C
    unsigned char n90;                  // 0x90
    unsigned char n91;                  // 0x91
    char _unk0x92[0x6];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x5C7];
    unsigned char n660;                 // 0x660
    char _unk0x661[0x1];
    unsigned char n662;                 // 0x662
};
struct Object_1416A43B0_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_1416A43B0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1416A43B0_4
{
    void* _unk0x00[18];
};
struct Object_1416A43B0_5
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x103];
    unsigned char n104;                 // 0x104
};
struct Object_1416A43B0_6
{
    void* _unk0x00[18];
};

void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void OpenArchiveFile(void*, void*, void*);   // 0x00000001403B4C10
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513110(Object_140513110*);   // 0x0000000140513110
void sub_000000014051D480(void*);   // 0x000000014051D480
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void sub_00000001406EE0A0(unsigned char);   // 0x00000001406EE0A0
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_0000000140F4C340(int);   // 0x0000000140F4C340
void* sub_00000001410177C0(void*, void*, void*);   // 0x00000001410177C0
bool sub_000000014103C9B0(void*, void*, unsigned char);   // 0x000000014103C9B0
bool sub_000000014155CF10();   // 0x000000014155CF10
void sub_0000000141566850();   // 0x0000000141566850
void sub_0000000141568670();   // 0x0000000141568670
void sub_00000001415687D0(int);   // 0x00000001415687D0
void sub_000000014158F900();   // 0x000000014158F900
void OnMessage(Widget*, void*);   // 0x00000001415B04B0
void sub_00000001416A4E60(Object_1416A4E60*);   // 0x00000001416A4E60
void sub_00000001416A4EE0(void*, void*);   // 0x00000001416A4EE0
void sub_00000001416A5770(Object_1416A5770*);   // 0x00000001416A5770
bool sub_00000001416A58C0(Object_1416A58C0*);   // 0x00000001416A58C0
void sub_00000001416A5970(Object_1416A5970*, unsigned char);   // 0x00000001416A5970
void* sub_00000001416A6240(void*);   // 0x00000001416A6240
int sub_00000001436F0DE0(int);   // 0x00000001436F0DE0
int sub_0000000143701630();   // 0x0000000143701630
void* sub_000000014378F040(void*);   // 0x000000014378F040
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

namespace MoviePlayerWidget { void OnMessage(Object_1416A43B0_1* pArg1, Object_1416A43B0_2* pArg2); }
// 0x00000001416A43B0
void MoviePlayerWidget::OnMessage(Object_1416A43B0_1* pArg1, Object_1416A43B0_2* pArg2)
{
    void* pLocal1 = pArg2;
    Object_1416A43B0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680_Arg(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        unsigned char nLocal3 = 0;
        if (pArg1->n90 && !pArg1->n662)
        {
            Object_1416A43B0_3* pLocal4 = (Object_1416A43B0_3*)sub_0000000140699530(pArg2);
            switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
            {
            case -4757812216789178769:
            case 204094838755070860:
            case 9162102151028889399:
            {
                sub_00000001416A4E60((Object_1416A4E60*)pArg1);
                nLocal3 = 1;
                break;
            }
            case 2180753121668318612:
            {
                if (!pLocal4->n14)
                {
                    sub_00000001416A4E60((Object_1416A4E60*)pArg1);
                    nLocal3 = 1;
                }
                break;
            }
            case 895259893142583768:
            {
                if (sub_00000001436F0DE0(pLocal4->n10))
                {
                    sub_00000001416A4E60((Object_1416A4E60*)pArg1);
                    nLocal3 = 1;
                }
                break;
            }
            case -8379216496039306831:
            case -5053509696400759290:
            case 5585374788786369472:
            case 6934971697819112269:
            {
                if (sub_00000001406B2920(&pArg1->n98) && !sub_00000001416A58C0((Object_1416A58C0*)pArg1))
                {
                    sub_00000001416A5970((Object_1416A5970*)pArg1, 1);
                }
                sub_000000014051D480(&pArg1->n98);
                nLocal3 = 1;
            }
            }
        }
        if (nLocal3)
        {
            sub_000000014158F900();
        }
        else
        {
            OnMessage((Widget*)pArg1, pArg2);
        }
        return;
    }
    void* pLocal5 = pArg2;
    Object_1416A43B0_4 tLocal6;
    if (sub_00000001403670A0(pLocal5, sub_000000014035B680_Arg(&tLocal6, (void*)"MoviePlayerMessage", (void*)18)))
    {
        switch ((unsigned long long)sub_0000000140699710(&pArg2->n88))
        {
        case 3236700265517202203:
            if (pArg1->n90)
            {
                sub_00000001416A5770((Object_1416A5770*)pArg1);
            }
            break;
        case -4136801357391585112:
        case -3670336828862299581:
        {
            pArg1->n91 = 1;
            if (sub_000000014155CF10())
            {
                sub_00000001415687D0(180);
                if (!pArg1->n660)
                {
                    sub_00000001404866F0(0);
                }
                sub_00000001406EE0A0(pArg1->n660);
                sub_0000000141568670();
                sub_0000000141566850();
            }
            sub_0000000140513110((Object_140513110*)sub_0000000140512880());
            Object_1416A43B0_5* pLocal7 = (Object_1416A43B0_5*)sub_00000001416A6240(pArg2);
            LogWrite("\"Videos\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\MoviePlayerWidget.cpp", 242, "MoviePlayerWidget::OnMessage: Receiving Play message for '%s'", pLocal7);
            void* pLocal8 = &pArg2->n88;
                Object_1416A43B0_6 tLocal9;
            pArg1->n90 = (unsigned char)sub_000000014103C9B0(&pLocal7->n00, &pLocal7->n104, (unsigned char)sub_00000001403670A0(pLocal8, sub_000000014035B680_Arg(&tLocal9, (void*)"PlayLooped", (void*)10)));
            sub_0000000140535F70(0);
            pArg1->n88 = sub_0000000143701630();
            pArg1->n8C = 0;
            sub_000000014051D480(&pArg1->n98);
            if (!pArg1->n90)
            {
                sub_00000001416A5770((Object_1416A5770*)pArg1);
            }
            else
            {
                char aLocal10[260] = "data/local/lng/subtitles/";
                OpenArchiveFile(aLocal10, aLocal10, sub_0000000140F4C340(sub_0000000140F4C250()));
                OpenArchiveFile(aLocal10, aLocal10, sub_000000014378F040(&pLocal7->n104));
                sub_00000001410177C0(aLocal10, aLocal10, (void*)"srt");
                sub_00000001416A4EE0(pArg1, aLocal10);
            }
            break;
        }
        case 7364658801582446124:
            pArg1->n91 = 0;
        }
        return;
    }
    OnMessage((Widget*)pArg1, pArg2);
}
