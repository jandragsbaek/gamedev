#include <stdio.h>

int main() {


#ifdef _MSC_VER
#ifdef __clang__
	printf("clang-cl\n");
#else
	printf("MSVC\n");
#endif

	printf("%i\n", _MSC_VER);
	printf("%li\n", _MSVC_LANG);

#else
	printf("clang\n");
#endif

	printf("%li\n", __cplusplus);
	return 0;
}