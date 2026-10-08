import random

def shifumi():
    possibilite=["P","F","C"]
    score=[0,0] # pc, joueur 
    
    while True :
        print("____________________________________________________")
        while True:
            joueur = input("choisir entre pierre, feuille, ciseaux (P,F,C) ou Q pour quitter : ").upper()
            if joueur in possibilite :
                break
            else:
                if joueur == "Q":
                    break
                else:
                    print("Choix invalide")
                    print("____________________________________________________")
                    
        if joueur == "Q" :           
            print("Fin de la partie !")
            break
        
        pc = random.choice(possibilite)
        print(f"L'ordinateur a joué : {pc}")
    
        if pc == joueur :
            print ("match nul !")
        elif pc == "P":
            if joueur == "C" :
                score[0]+=1
                print("L'ordinateur a ganger cette manche !")
            else:
                score[1]+=1
                print("Vous avez gagner cette manche !")
        elif pc == "F":
            if joueur == "P" :
                score[0]+=1
                print("L'ordinateur a ganger cette manche !")
            else:
                score[1]+=1
                print("Vous avez gagner cette manche !")
        elif pc == "C":
            if joueur == "F" :
                score[0]+=1
                print("L'ordinateur a ganger cette manche !")
            else:
                score[1]+=1
                print("Vous avez gagner cette manche !")
            
        print(f"Score -> Ordinateur : {score[0]} | Joueur : {score[1]}\n")
    
shifumi()