// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern "C" void* __acrt_iob_func(unsigned int);
extern "C" int _setmode(int, int);
extern "C" int _fileno(void*);

// 0x00000001441C57C0
void* sub_00000001441C57C0()
{
    _setmode(_fileno(__acrt_iob_func(0)), 0x8000);
    return __acrt_iob_func(0);
}
