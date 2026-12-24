// Starting point from Iblis-2R, Release 0x140B59900 (another build of the same source): right about what the function does, not about Debug's exact form.
#include <string.h>
using Printer_BD44F0=void(*)(void*,const char*,...);
// Non-original80-byte scratch capacity models the observed stack frame; only41 bytes are initialized or read as a C string.
// Prints a message between two forty-dash separators, with empty-format boundary calls.
// 0x00000001437E84A0
void sub_00000001437E84A0(Printer_BD44F0 print,void* context,const char* message){print(context,"");{char separator[80];memset(separator,'-',40);separator[40]=0;print(context,"%s",separator);}print(context,"    %s",message);{char separator[80];memset(separator,'-',40);separator[40]=0;print(context,"%s",separator);}print(context,"");}

