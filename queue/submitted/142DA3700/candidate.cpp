// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141A99220(void*);   // 0x0000000141A99220
void* sub_0000000142DABB60(void*, void*);   // 0x0000000142DABB60
void* sub_0000000142DDCBA0(void*);   // 0x0000000142DDCBA0

// 0x0000000142DA3700
void sub_0000000142DA3700(void* pArg1)
{
    void* pLocal2;
    void* pLocal1 = &pLocal2;
    void* pLocal3 = sub_0000000141A5BF80((void*)16, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_manager.cpp", 0x9BF, (void*)"void __cdecl PopcornManager::SetupLogging(void *)", sub_00000001414CD030());
    sub_0000000141A99220(sub_0000000142DABB60(pLocal1, pLocal3 ? sub_0000000142DDCBA0(pLocal3) : 0));
}
