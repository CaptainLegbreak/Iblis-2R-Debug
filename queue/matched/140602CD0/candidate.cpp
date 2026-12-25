// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001404B6580(void*, void*);   // 0x00000001404B6580
void sub_000000014054BA60(char*);   // 0x000000014054BA60
void* sub_000000014060AA30(void*, void*);   // 0x000000014060AA30
void sub_000000014378EE30(void*);   // 0x000000014378EE30
void* sub_000000014378F020(void*);   // 0x000000014378F020
extern "C" unsigned long long strlen(const char*);

// 0x0000000140602CD0
void sub_0000000140602CD0(void* pArg1, void* pArg2)
{
    unsigned char aLocal1[155];
    sub_000000014060AA30(aLocal1, pArg1);
    sub_000000014378EE30(aLocal1);
    unsigned long long nLocal2 = strlen((const char*)aLocal1);
    if ((char)aLocal1[nLocal2 - 3] == 95 && (char)aLocal1[nLocal2 - 2] == 104 && (char)aLocal1[nLocal2 - 1] == 100)
    {
        aLocal1[(nLocal2 - 3)] = 0;
    }
    sub_000000014054BA60((char*)aLocal1);
    sub_00000001404B6580(pArg2, sub_000000014378F020(aLocal1));
}
