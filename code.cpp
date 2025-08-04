#include<bits/stdc++.h>
using namespace std;

class Doc_element{
    public:
    virtual string render()=0;
};

class Text_element : public Doc_element{
    private:
    string text;
    public:
    Text_element(string text){
        this->text=text;
    }
    string render() override{
        return text;
    }
    
};
class Img_element : public Doc_element{
    private:
    string img_path;
    public:
    Img_element(string img_path){
        this->img_path=img_path;
    }
    string render() override{
        return "[Image: "+img_path+" ]";
    }

};
class NewLineElement : public Doc_element{
    public:
    string render() override{
        return "\n";
    }
};

// document class responsible for collection of elements
class Document{
    private:
    vector<Doc_element*>doc_els;
    public:
    void addElement(Doc_element* element){
        doc_els.push_back(element);
    };
    string render(){
        string result;
        for(auto element: doc_els){
            result+=element->render();
        }
        return result;
    }
};

class Save_doc{
    public:
    virtual void save()=0;
};

class Save_locally: public Save_doc{
    public:
    void save(){
        cout<<"document saved locally."<<endl;
    }
};

class Save_Drive : public Save_doc{
    public:
    void save(){
        cout<<"document saved in google drive."<<endl;
    }
};

class doc_element_editor{
    private:
    Document* doc;
    Save_doc* sd;
    string renderdoc;
    public:
    doc_element_editor(Document* doc, Save_doc* sd){
        this->doc=doc;
        this->sd=sd;
    }
    void addText(string text){
        doc->addElement(new Text_element(text));
    }
    void addImg(string img_path){
        doc->addElement(new Img_element(img_path));
    }
    void addNewLine(){
        doc->addElement(new NewLineElement());
    }
    string renderDoc(){
        if(renderdoc.empty()){
            renderdoc=doc->render();
        }
        return renderdoc;
    }
    void save_docu(){
        sd->save();
    }
};

int main(){
    Document* document1=new Document();
    Save_doc* save_doc1=new Save_locally();
    doc_element_editor* editor=new doc_element_editor(document1, save_doc1);
    editor->addText("Hello sanya");
    editor->addNewLine();
    editor->addImg("uml.png");
    editor->save_docu();
    cout<<editor->renderDoc()<<endl;
    return 0;
}