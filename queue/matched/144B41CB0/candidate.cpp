// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14039A230;
struct Object_142EE6950;
struct Object_142EE6AC0;
struct Result_140335510;
struct Object_144B41CB0;
struct Result_140335510
{
    ~Result_140335510();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_144B41CB0
{
    char n00;                           // 0x00
};

struct Class_14039A230
{
    Result_140335510 substr(unsigned long long, void*);   // 0x000000014039A230
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
bool sub_00000001406085D0(const Result_140335510&, void*);   // 0x00000001406085D0
// iblis: differs an object made on the spot is handed on
bool sub_0000000142ED9590(void*, void*);   // 0x0000000142ED9590
void* sub_0000000142EE6950(Object_142EE6950**);   // 0x0000000142EE6950
void* sub_0000000142EE6AC0(Object_142EE6AC0**);   // 0x0000000142EE6AC0
void* sub_0000000142EF2E50(void*, void*);   // 0x0000000142EF2E50
void* sub_0000000142EF3350(void*, void*);   // 0x0000000142EF3350
int tolower(int);   // 0x0000000143AD0F10
int sub_0000000144B44DE0(void*, void*);   // 0x0000000144B44DE0

// 0x0000000144B41CB0
bool sub_0000000144B41CB0(void* pArg1, void* pArg2, void* pArg3)
{
    bool nLocal1 = sub_0000000140363840(pArg2) < (void*)2 || sub_00000001406085D0(((Class_14039A230*)pArg2)->substr(0, (void*)2), (void*)"*.");
    if (nLocal1)
    {
        void* pLocal2 = c_str(pArg3);
        void* pLocal3 = c_str(pArg2);
        return !sub_0000000144B44DE0(pLocal3, pLocal2);
    }
    if (sub_0000000140363840(pArg3) < sub_0000000140363840(pArg2))
    {
        return false;
    }
    void* pLocal4;
    sub_0000000142EF2E50(pArg2, &pLocal4);
    void* pLocal5;
    sub_0000000142EF2E50(pArg3, &pLocal5);
    void* pLocal6;
    for (; sub_0000000142ED9590(&pLocal4, sub_0000000142EF3350(pArg2, &pLocal6)); sub_0000000142EE6AC0((Object_142EE6AC0**)(&pLocal4)), sub_0000000142EE6AC0((Object_142EE6AC0**)(&pLocal5)))
    {
        if (tolower(((Object_144B41CB0*)sub_0000000142EE6950((Object_142EE6950**)(&pLocal4)))->n00) == tolower(((Object_144B41CB0*)sub_0000000142EE6950((Object_142EE6950**)(&pLocal5)))->n00))
        {
            continue;
        }
        if (((Object_144B41CB0*)sub_0000000142EE6950((Object_142EE6950**)(&pLocal4)))->n00 == 42)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    return true;
}
