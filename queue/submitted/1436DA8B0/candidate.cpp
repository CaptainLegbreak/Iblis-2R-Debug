// iblis: lang:c
// lib/formdata.c of libcurl 7.75.0 (curl licence, Copyright Daniel Stenberg and contributors), preprocessed and cut to what the function needs.
#define WIN32_LEAN_AND_MEAN 1
#define NOMINMAX 1
#define SECURITY_WIN32 1
#define _WIN32_WINNT 0x0601
#define _CRT_SECURE_NO_WARNINGS
#define _WINSOCK_DEPRECATED_NO_WARNINGS
#include <ws2tcpip.h>
#include <stdio.h>
#include <sys/types.h>
#include <time.h>
#include <tchar.h>
#include <assert.h>
#include <io.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <malloc.h>
#include <fcntl.h>
#include <stdbool.h>
#include <security.h>
#include <rpc.h>
#include <schnlsp.h>

typedef __int64 curl_off_t;
struct curl_httppost {
  struct curl_httppost *next;
  char *name;
  long namelength;
  char *contents;
  long contentslength;
  char *buffer;
  long bufferlength;
  char *contenttype;
  struct curl_slist *contentheader;
  struct curl_httppost *more;
  long flags;
  char *showfilename;
  void *userp;
  curl_off_t contentlen;
};
typedef void (*curl_free_callback)(void *ptr);
typedef char *(*curl_strdup_callback)(const char *str);
typedef void *(*curl_calloc_callback)(size_t nmemb, size_t size);
typedef enum {
  CURLFORM_NOTHING,
  CURLFORM_COPYNAME,
  CURLFORM_PTRNAME,
  CURLFORM_NAMELENGTH,
  CURLFORM_COPYCONTENTS,
  CURLFORM_PTRCONTENTS,
  CURLFORM_CONTENTSLENGTH,
  CURLFORM_FILECONTENT,
  CURLFORM_ARRAY,
  CURLFORM_OBSOLETE,
  CURLFORM_FILE,
  CURLFORM_BUFFER,
  CURLFORM_BUFFERPTR,
  CURLFORM_BUFFERLENGTH,
  CURLFORM_CONTENTTYPE,
  CURLFORM_CONTENTHEADER,
  CURLFORM_FILENAME,
  CURLFORM_END,
  CURLFORM_OBSOLETE2,
  CURLFORM_STREAM,
  CURLFORM_CONTENTLEN,
  CURLFORM_LASTENTRY
} CURLformoption;
struct curl_forms {
  CURLformoption option;
  const char *value;
};
typedef enum {
  CURL_FORMADD_OK,
  CURL_FORMADD_MEMORY,
  CURL_FORMADD_OPTION_TWICE,
  CURL_FORMADD_NULL,
  CURL_FORMADD_UNKNOWN_OPTION,
  CURL_FORMADD_INCOMPLETE,
  CURL_FORMADD_ILLEGAL_ARRAY,
  CURL_FORMADD_DISABLED,
  CURL_FORMADD_LAST
} CURLFORMcode;
struct curl_slist {
  char *data;
  struct curl_slist *next;
};
struct FormInfo {
  char *name;
  size_t namelength;
  char *value;
  curl_off_t contentslength;
  char *contenttype;
  long flags;
  char *buffer;
  size_t bufferlength;
  char *showfilename;
  char *userp;
  struct curl_slist *contentheader;
  struct FormInfo *more;
  _Bool name_alloc;
  _Bool value_alloc;
  _Bool contenttype_alloc;
  _Bool showfilename_alloc;
};
const char *Curl_mime_contenttype(const char *filename);   // 0x00000001436805A0
// iblis: differs this is the library's own prototype
void *Curl_memdup(const void *src, size_t buffer_length);   // 0x0000000143694980
// iblis: differs this is the library's own prototype
extern curl_free_callback gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern curl_strdup_callback Curl_cstrdup;   // 0x0000000149ADA088
// iblis: differs this is the library's own prototype
extern curl_calloc_callback Curl_ccalloc;   // 0x0000000149ADA090
// iblis: differs this is the library's own prototype
struct curl_httppost * AddHttpPost(char *name, size_t namelength, char *value, curl_off_t contentslength, char *buffer, size_t bufferlength, char *contenttype, long flags, struct curl_slist *contentHeader, char *showfilename, char *userp, struct curl_httppost *parent_post, struct curl_httppost **httppost, struct curl_httppost **last_post);   // 0x00000001436DA650
// iblis: differs this is the library's own prototype
struct FormInfo *AddFormInfo(char *value, char *contenttype, struct FormInfo *parent_form_info);   // 0x00000001436DA800
// iblis: differs this is the library's own prototype

// 0x00000001436DA8B0
CURLFORMcode FormAdd(struct curl_httppost **httppost, struct curl_httppost **last_post, va_list params) {
  struct FormInfo *first_form, *current_form, *form = ((void *)0);
  CURLFORMcode return_value = CURL_FORMADD_OK;
  const char *prevtype = ((void *)0);
  struct curl_httppost *post = ((void *)0);
  CURLformoption option;
  struct curl_forms *forms = ((void *)0);
  char *array_value = ((void *)0);
  _Bool array_state = 0;
  first_form = Curl_ccalloc(1, sizeof(struct FormInfo));
  if(!first_form)
    return CURL_FORMADD_MEMORY;
  current_form = first_form;
  while(return_value == CURL_FORMADD_OK) {
    if(array_state && forms) {
      option = forms->option;
      array_value = (char *)forms->value;
      forms++;
      if(CURLFORM_END == option) {
        array_state = 0;
        continue;
      }
    }
    else {
      option = ((sizeof(CURLformoption) > sizeof(__int64) || (sizeof(CURLformoption) & (sizeof(CURLformoption) - 1)) != 0) ? **(CURLformoption**)((params += sizeof(__int64)) - sizeof(__int64)) : *(CURLformoption* )((params += sizeof(__int64)) - sizeof(__int64)));
      if(CURLFORM_END == option)
        break;
    }
    switch(option) {
    case CURLFORM_ARRAY:
      if(array_state)
        return_value = CURL_FORMADD_ILLEGAL_ARRAY;
      else {
        forms = ((sizeof(struct curl_forms *) > sizeof(__int64) || (sizeof(struct curl_forms *) & (sizeof(struct curl_forms *) - 1)) != 0) ? **(struct curl_forms ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(struct curl_forms ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(forms)
          array_state = 1;
        else
          return_value = CURL_FORMADD_NULL;
      }
      break;
    case CURLFORM_PTRNAME:
      current_form->flags |= (1<<2);
    case CURLFORM_COPYNAME:
      if(current_form->name)
        return_value = CURL_FORMADD_OPTION_TWICE;
      else {
        char *name = array_state?
          array_value:((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(name)
          current_form->name = name;
        else
          return_value = CURL_FORMADD_NULL;
      }
      break;
    case CURLFORM_NAMELENGTH:
      if(current_form->namelength)
        return_value = CURL_FORMADD_OPTION_TWICE;
      else
        current_form->namelength =
          array_state?(size_t)array_value:(size_t)((sizeof(long) > sizeof(__int64) || (sizeof(long) & (sizeof(long) - 1)) != 0) ? **(long**)((params += sizeof(__int64)) - sizeof(__int64)) : *(long* )((params += sizeof(__int64)) - sizeof(__int64)));
      break;
    case CURLFORM_PTRCONTENTS:
      current_form->flags |= (1<<3);
    case CURLFORM_COPYCONTENTS:
      if(current_form->value)
        return_value = CURL_FORMADD_OPTION_TWICE;
      else {
        char *value =
          array_state?array_value:((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(value)
          current_form->value = value;
        else
          return_value = CURL_FORMADD_NULL;
      }
      break;
    case CURLFORM_CONTENTSLENGTH:
      current_form->contentslength =
        array_state?(size_t)array_value:(size_t)((sizeof(long) > sizeof(__int64) || (sizeof(long) & (sizeof(long) - 1)) != 0) ? **(long**)((params += sizeof(__int64)) - sizeof(__int64)) : *(long* )((params += sizeof(__int64)) - sizeof(__int64)));
      break;
    case CURLFORM_CONTENTLEN:
      current_form->flags |= (1<<7);
      current_form->contentslength =
        array_state?(curl_off_t)(size_t)array_value:((sizeof(curl_off_t) > sizeof(__int64) || (sizeof(curl_off_t) & (sizeof(curl_off_t) - 1)) != 0) ? **(curl_off_t**)((params += sizeof(__int64)) - sizeof(__int64)) : *(curl_off_t* )((params += sizeof(__int64)) - sizeof(__int64)));
      break;
    case CURLFORM_FILECONTENT:
      if(current_form->flags & ((1<<3)|(1<<1)))
        return_value = CURL_FORMADD_OPTION_TWICE;
      else {
        const char *filename = array_state?
          array_value:((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(filename) {
          current_form->value = Curl_cstrdup(filename);
          if(!current_form->value)
            return_value = CURL_FORMADD_MEMORY;
          else {
            current_form->flags |= (1<<1);
            current_form->value_alloc = 1;
          }
        }
        else
          return_value = CURL_FORMADD_NULL;
      }
      break;
    case CURLFORM_FILE:
      {
        const char *filename = array_state?array_value:
          ((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(current_form->value) {
          if(current_form->flags & (1<<0)) {
            if(filename) {
              char *fname = Curl_cstrdup(filename);
              if(!fname)
                return_value = CURL_FORMADD_MEMORY;
              else {
                form = AddFormInfo(fname, ((void *)0), current_form);
                if(!form) {
                  gpfn_00000001418A86E8(fname);
                  return_value = CURL_FORMADD_MEMORY;
                }
                else {
                  form->value_alloc = 1;
                  current_form = form;
                  form = ((void *)0);
                }
              }
            }
            else
              return_value = CURL_FORMADD_NULL;
          }
          else
            return_value = CURL_FORMADD_OPTION_TWICE;
        }
        else {
          if(filename) {
            current_form->value = Curl_cstrdup(filename);
            if(!current_form->value)
              return_value = CURL_FORMADD_MEMORY;
            else {
              current_form->flags |= (1<<0);
              current_form->value_alloc = 1;
            }
          }
          else
            return_value = CURL_FORMADD_NULL;
        }
        break;
      }
    case CURLFORM_BUFFERPTR:
      current_form->flags |= (1<<5)|(1<<4);
      if(current_form->buffer)
        return_value = CURL_FORMADD_OPTION_TWICE;
      else {
        char *buffer =
          array_state?array_value:((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(buffer) {
          current_form->buffer = buffer;
          current_form->value = buffer;
        }
        else
          return_value = CURL_FORMADD_NULL;
      }
      break;
    case CURLFORM_BUFFERLENGTH:
      if(current_form->bufferlength)
        return_value = CURL_FORMADD_OPTION_TWICE;
      else
        current_form->bufferlength =
          array_state?(size_t)array_value:(size_t)((sizeof(long) > sizeof(__int64) || (sizeof(long) & (sizeof(long) - 1)) != 0) ? **(long**)((params += sizeof(__int64)) - sizeof(__int64)) : *(long* )((params += sizeof(__int64)) - sizeof(__int64)));
      break;
    case CURLFORM_STREAM:
      current_form->flags |= (1<<6);
      if(current_form->userp)
        return_value = CURL_FORMADD_OPTION_TWICE;
      else {
        char *userp =
          array_state?array_value:((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(userp) {
          current_form->userp = userp;
          current_form->value = userp;
        }
        else
          return_value = CURL_FORMADD_NULL;
      }
      break;
    case CURLFORM_CONTENTTYPE:
      {
        const char *contenttype =
          array_state?array_value:((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(current_form->contenttype) {
          if(current_form->flags & (1<<0)) {
            if(contenttype) {
              char *type = Curl_cstrdup(contenttype);
              if(!type)
                return_value = CURL_FORMADD_MEMORY;
              else {
                form = AddFormInfo(((void *)0), type, current_form);
                if(!form) {
                  gpfn_00000001418A86E8(type);
                  return_value = CURL_FORMADD_MEMORY;
                }
                else {
                  form->contenttype_alloc = 1;
                  current_form = form;
                  form = ((void *)0);
                }
              }
            }
            else
              return_value = CURL_FORMADD_NULL;
          }
          else
            return_value = CURL_FORMADD_OPTION_TWICE;
        }
        else {
          if(contenttype) {
            current_form->contenttype = Curl_cstrdup(contenttype);
            if(!current_form->contenttype)
              return_value = CURL_FORMADD_MEMORY;
            else
              current_form->contenttype_alloc = 1;
          }
          else
            return_value = CURL_FORMADD_NULL;
        }
        break;
      }
    case CURLFORM_CONTENTHEADER:
      {
        struct curl_slist *list = array_state?
          (struct curl_slist *)(void *)array_value:
          ((sizeof(struct curl_slist *) > sizeof(__int64) || (sizeof(struct curl_slist *) & (sizeof(struct curl_slist *) - 1)) != 0) ? **(struct curl_slist ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(struct curl_slist ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(current_form->contentheader)
          return_value = CURL_FORMADD_OPTION_TWICE;
        else
          current_form->contentheader = list;
        break;
      }
    case CURLFORM_FILENAME:
    case CURLFORM_BUFFER:
      {
        const char *filename = array_state?array_value:
          ((sizeof(char *) > sizeof(__int64) || (sizeof(char *) & (sizeof(char *) - 1)) != 0) ? **(char ***)((params += sizeof(__int64)) - sizeof(__int64)) : *(char ** )((params += sizeof(__int64)) - sizeof(__int64)));
        if(current_form->showfilename)
          return_value = CURL_FORMADD_OPTION_TWICE;
        else {
          current_form->showfilename = Curl_cstrdup(filename);
          if(!current_form->showfilename)
            return_value = CURL_FORMADD_MEMORY;
          else
            current_form->showfilename_alloc = 1;
        }
        break;
      }
    default:
      return_value = CURL_FORMADD_UNKNOWN_OPTION;
      break;
    }
  }
  if(CURL_FORMADD_OK != return_value) {
    struct FormInfo *ptr;
    for(ptr = first_form; ptr != ((void *)0); ptr = ptr->more) {
      if(ptr->name_alloc) {
        do { gpfn_00000001418A86E8((ptr->name)); (ptr->name) = ((void *)0);} while(0);
        ptr->name_alloc = 0;
      }
      if(ptr->value_alloc) {
        do { gpfn_00000001418A86E8((ptr->value)); (ptr->value) = ((void *)0);} while(0);
        ptr->value_alloc = 0;
      }
      if(ptr->contenttype_alloc) {
        do { gpfn_00000001418A86E8((ptr->contenttype)); (ptr->contenttype) = ((void *)0);} while(0);
        ptr->contenttype_alloc = 0;
      }
      if(ptr->showfilename_alloc) {
        do { gpfn_00000001418A86E8((ptr->showfilename)); (ptr->showfilename) = ((void *)0);} while(0);
        ptr->showfilename_alloc = 0;
      }
    }
  }
  if(CURL_FORMADD_OK == return_value) {
    post = ((void *)0);
    for(form = first_form;
        form != ((void *)0);
        form = form->more) {
      if(((!form->name || !form->value) && !post) ||
         ( (form->contentslength) &&
           (form->flags & (1<<0)) ) ||
         ( (form->flags & (1<<0)) &&
           (form->flags & (1<<3)) ) ||
         ( (!form->buffer) &&
           (form->flags & (1<<4)) &&
           (form->flags & (1<<5)) ) ||
         ( (form->flags & (1<<1)) &&
           (form->flags & (1<<3)) )
        ) {
        return_value = CURL_FORMADD_INCOMPLETE;
        break;
      }
      if(((form->flags & (1<<0)) ||
          (form->flags & (1<<4))) &&
         !form->contenttype) {
        char *f = (form->flags & (1<<4))?
          form->showfilename : form->value;
        char const *type;
        type = Curl_mime_contenttype(f);
        if(!type)
          type = prevtype;
        if(!type)
          type = "application/octet-stream";
        form->contenttype = Curl_cstrdup(type);
        if(!form->contenttype) {
          return_value = CURL_FORMADD_MEMORY;
          break;
        }
        form->contenttype_alloc = 1;
      }
      if(form->name && form->namelength) {
        size_t i;
        for(i = 0; i < form->namelength; i++)
          if(!form->name[i]) {
            return_value = CURL_FORMADD_NULL;
            break;
          }
        if(return_value != CURL_FORMADD_OK)
          break;
      }
      if(!(form->flags & (1<<2)) &&
         (form == first_form) ) {
        if(form->name) {
          form->name = Curl_memdup(form->name, form->namelength?
                                   form->namelength:
                                   strlen(form->name) + 1);
        }
        if(!form->name) {
          return_value = CURL_FORMADD_MEMORY;
          break;
        }
        form->name_alloc = 1;
      }
      if(!(form->flags & ((1<<0) | (1<<1) |
                          (1<<3) | (1<<5) |
                          (1<<6))) && form->value) {
        size_t clen = (size_t) form->contentslength;
        if(!clen)
          clen = strlen(form->value) + 1;
        form->value = Curl_memdup(form->value, clen);
        if(!form->value) {
          return_value = CURL_FORMADD_MEMORY;
          break;
        }
        form->value_alloc = 1;
      }
      post = AddHttpPost(form->name, form->namelength,
                         form->value, form->contentslength,
                         form->buffer, form->bufferlength,
                         form->contenttype, form->flags,
                         form->contentheader, form->showfilename,
                         form->userp,
                         post, httppost,
                         last_post);
      if(!post) {
        return_value = CURL_FORMADD_MEMORY;
        break;
      }
      if(form->contenttype)
        prevtype = form->contenttype;
    }
    if(CURL_FORMADD_OK != return_value) {
      struct FormInfo *ptr;
      for(ptr = form; ptr != ((void *)0); ptr = ptr->more) {
        if(ptr->name_alloc) {
          do { gpfn_00000001418A86E8((ptr->name)); (ptr->name) = ((void *)0);} while(0);
          ptr->name_alloc = 0;
        }
        if(ptr->value_alloc) {
          do { gpfn_00000001418A86E8((ptr->value)); (ptr->value) = ((void *)0);} while(0);
          ptr->value_alloc = 0;
        }
        if(ptr->contenttype_alloc) {
          do { gpfn_00000001418A86E8((ptr->contenttype)); (ptr->contenttype) = ((void *)0);} while(0);
          ptr->contenttype_alloc = 0;
        }
        if(ptr->showfilename_alloc) {
          do { gpfn_00000001418A86E8((ptr->showfilename)); (ptr->showfilename) = ((void *)0);} while(0);
          ptr->showfilename_alloc = 0;
        }
      }
    }
  }
  while(first_form) {
    struct FormInfo *ptr = first_form->more;
    gpfn_00000001418A86E8(first_form);
    first_form = ptr;
  }
  return return_value;
}
