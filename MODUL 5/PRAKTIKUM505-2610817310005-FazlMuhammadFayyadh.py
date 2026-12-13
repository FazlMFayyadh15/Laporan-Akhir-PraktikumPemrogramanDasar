
def maksimal(a, b):
    if a > b:
        return a
    else:
        return b

def minimal(a, b):
    if a < b:
        return a
    else:
        return b

N = int(input())

bilangan = list(map(int, input().split()))

maks = bilangan[0]
minim = bilangan[0]

for nilai in bilangan:
    maks = maksimal(maks, nilai)
    minim = minimal(minim, nilai)

print(maks, minim)
