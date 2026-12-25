// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140539730;
struct Object_140539730_1;
struct Object_140536090;
struct Object_140536090_1;
struct Object_140536090
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140536090_1
{
    int n00;                            // 0x00
};

extern char g_0000000149DC7280[];   // 0x0000000149DC7280
// iblis: differs the object is seen here through a placeholder type of this unit
extern char g_0000000149DC7284[];   // 0x0000000149DC7284
int sub_0000000140348780();   // 0x0000000140348780
int sub_00000001403487C0();   // 0x00000001403487C0
void* sub_0000000140352A80(void*, void*, void*);   // 0x0000000140352A80
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
void sub_0000000140537080();   // 0x0000000140537080
bool sub_0000000140539730(Object_140539730*, Object_140539730_1*);   // 0x0000000140539730
int sub_0000000141969FA0();   // 0x0000000141969FA0

// 0x0000000140536090
void sub_0000000140536090(int nArg1, int nArg2)
{
    void* pLocal1 = (void*)(*(long long*)g_0000000149DC7280);
    *(int*)g_0000000149DC7280 = nArg1;
    *(int*)g_0000000149DC7284 = nArg2;
    if (sub_0000000140539730((Object_140539730*)g_0000000149DC7280, (Object_140539730_1*)(&pLocal1)))
    {
        sub_0000000140537080();
        sub_0000000140535F70(1);
    }
    if (!sub_0000000141969FA0())
    {
        int nLocal2 = sub_0000000140348780() - 1;
        int nLocal3 = 0;
        Object_140536090 tLocal4;
        tLocal4.n00 = ((Object_140536090_1*)sub_0000000140352A80(g_0000000149DC7280, &nLocal3, &nLocal2))->n00;
        int nLocal5 = sub_00000001403487C0() - 1;
        int nLocal6 = 0;
        tLocal4.n04 = ((Object_140536090_1*)sub_0000000140352A80(g_0000000149DC7284, &nLocal6, &nLocal5))->n00;
        if (sub_0000000140539730((Object_140539730*)(&tLocal4), (Object_140539730_1*)g_0000000149DC7280))
        {
            *(long long*)g_0000000149DC7280 = *(long long*)((char*)&tLocal4 + 0);
        }
    }
}
