struct __acrt_ptd;
extern __acrt_ptd* __acrt_getptd(); // 0x0000000143B29CE0
extern void sub_0000000143B29E60(void*, char**); // 0x0000000143B29E60
// 0x0000000143B11CA0
void* ___lc_locale_name_func()
{
    __acrt_ptd* ptd = __acrt_getptd();
    char* loc = *reinterpret_cast<char**>(reinterpret_cast<char*>(ptd) + 0x90);
    sub_0000000143B29E60(ptd, &loc);
    return loc + 0x128;
}
