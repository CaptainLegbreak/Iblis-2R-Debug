// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408FECF0;
struct Object_1408FEBE0;
struct Object_1408FEBE0
{
    unsigned char n00;                  // 0x00
};

struct sub_00000001403C2B10_Vector
{
    void sub_00000001403C2B10();   // 0x00000001403C2B10
    void* _unk0x00[1];
};
void* sub_00000001408FECF0(Object_1408FECF0*, void*);   // 0x00000001408FECF0
extern "C" char* strtok(char*, const char*);

// 0x00000001408FEBE0
void sub_00000001408FEBE0(Object_1408FEBE0* pArg1, void* pArg2)
{
    ((sub_00000001403C2B10_Vector*)(&pArg1->n00))->sub_00000001403C2B10();
    if (pArg2)
    {
        void* pLocal1 = strtok((char*)pArg2, " ");
        while (pLocal1)
        {
            void* pLocal2 = pArg1;
            sub_00000001408FECF0((Object_1408FECF0*)pLocal2, &pLocal1);
            pLocal1 = strtok(0, " ");
        }
    }
}
